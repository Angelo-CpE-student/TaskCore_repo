#include <iostream>
#include <fstream>
#include <vector>
#include <windows.h>

using namespace std;

#define RED "\033[31m"
#define RESET "\033[0m"
#define BOLD "\033[1m"
#define YELLOW "\033[38;5;220m"
#define PINK "\033[38;5;205m"
#define PURP "\033[38;5;141m"
#define LP "\033[38;5;218m"
#define CY "\033[38;5;38m"
#define GR "\033[32m"

// displays the main menu
void mainMenu(){
	SetConsoleOutputCP(CP_UTF8);
	
	cout << "\n\n\n\n" << PINK;
	cout << "\t\t\t██████   ████    █████  ██  ██       █████   █████  █████▖  ██████ \n"
	     << "\t\t\t▀▀██▀▀▓ ██▀▀██  ██▀▀▀▀  ██ ██▓      ██▀▀▀▀  ██▀▀██  ██▀▀██▖ ██▀▀▀▀ \n"
	     << "\t\t\t  ██▓   ██  ██▓ ▀████▖  ████▓       ██▓     ██  ██▓ ██▄▄██▘ █████  \n"
	     << "\t\t\t  ██▓   ██  ██▓    ▀██  ██ ██▓      ██▓     ██  ██▓ ██▀██▖  ██▀▀▀  \n"
	     << "\t\t\t  ██▓   █▄▄██▓  ▄▄▄▄██▓ ██  ██▓     ██▄▄▄▄  ██▄▄██▓ ██  ██▓ ██████ \n"
	     << "\t\t\t  ▓▓     ▓▓▓▓   ▓▓▓▓▓   ▓▓  ▓▓       ▓▓▓▓▓   ▓▓▓▓▓  ▓▓  ▓▓  ▓▓▓▓▓▓ \n\n"
	     << RESET;
	     
    cout << "\t\t\t\t\t"<<PURP<<"Let's Get You Started, Pal!\n\n"<<LP;
         
    cout<<"\t\t\t\t╔════════════════════════════════════════╗\n"
		<<"\t\t\t\t║              TASK MANAGER              ║\n"
		<<"\t\t\t\t╚════════════════════════════════════════╝\n\n"<<CY;
    cout << "\t\t\t\t\t[1] Add Tasks\n"
         << "\t\t\t\t\t[2] View Tasks\n"
         << "\t\t\t\t\t[3] complete Tasks\n"
         << "\t\t\t\t\t[4] Quit\n\n"<<RESET;

}


void clear(){
	system("cls");
}

//displays the ending screen
void end(){
	clear();
	cout<<"\n\n\n\n\n"<<PINK;
	cout<<"\t\t\t\t\t╔══════════════════════════════════════╗\n"
		<<"\t\t\t\t\t║  ▀█▀ █ █ ▄▀█ █▄ █ █▄▀   █ █ █▀█ █ █  ║\n"
		<<"\t\t\t\t\t║   █  █▀█ █▀█ █ ▀█ █ █    █  █▄█ █▄█  ║\n"
		<<"\t\t\t\t\t║                                      ║\n"
		<<"\t\t\t\t\t║    █▀▀ █▀█ █▀█   █ █ █▀█ █ █ █▀█     ║\n"
		<<"\t\t\t\t\t║    █▀  █▄█ █▀▄    █  █▄█ █▄█ █▀▄     ║\n"
		<<"\t\t\t\t\t║                                      ║\n"
		<<"\t\t\t\t\t║          ▀█▀ █ █▄ ▄█ █▀▀ █           ║\n"
		<<"\t\t\t\t\t║           █  █ █ ▀ █ ██▄ ▄           ║\n"
		<<"\t\t\t\t\t╚══════════════════════════════════════╝\n\n\n\t"<<RESET;
}

//allows users to remove the completed tasks
void completeTasks(){
	string to_do ="";
	vector<string> jobs;
	string inv_mess = "";
	
	ifstream file("to_do.txt");
	
	while(true){
		
		file.clear();
		file.seekg(0);
		jobs.clear();
	
		cout<<"\n\n\n"<<PINK;
		cout<<"\t\t\t\t\t╔════════════════════════════════════╗\n"
			<<"\t\t\t\t\t║  █▀▀ █▀█ █▄█ █▀█ █   █▀▀ ▀█▀ █▀▀   ║\n"
			<<"\t\t\t\t\t║  █▄▄ █▄█ █ █ █▀▀ █▄▄ ██▄  █  ██▄   ║\n"
			<<"\t\t\t\t\t║                                    ║\n"
			<<"\t\t\t\t\t║          ▀█▀ ▄▀█ █▀▀ █▄▀           ║\n"
			<<"\t\t\t\t\t║           █  █▀█ ▄▄█ █ █           ║\n"
			<<"\t\t\t\t\t╚════════════════════════════════════╝\n\n"<<YELLOW;
		cout<<"\t\t\t\t\t-------------------------------------\n";
		cout<<"\t\t\t\t\tEnter 0 to cancel and return to main menu\n\n"<<PURP;
		
		if (file.peek()==EOF){
			cout<<"\t\t\t\t\t     YOU HAVE NO PENDING TASKS\n";
			cout<<"\t\t\t\t\t-------------------------------------\n"<<RESET;
			break;
		}
		
		else {
		
			int i = 1, user = 0;
			
			while (getline(file, to_do)){
				cout<<CY<<"\t\t\t\t\t  ["<<i<<"] "<< to_do<<endl<<RESET;
				i++;
				jobs.push_back(to_do);
			}
			cout<<PURP<<"\t\t\t\t\t-------------------------------------"<<RESET;
			
			cout<<RED<<inv_mess<<RESET;
			cout<<YELLOW<<"\n\t\t\t\tSelect a number that corresponds to the task you finished: "<<RESET;
			cin>>user;
			inv_mess = "";
			
			if (cin.fail()){
				cin.clear();
				cin.ignore(1000, '\n');
				inv_mess = "\n\t\t\t\t\t\tINVALID INPUT\n";
				clear();
				continue;
			}
			
			else if (user == 0){
				break;
			}
			
			else if (user < 1 || user > jobs.size()){
				inv_mess = "\n\t\t\t\t\t\tINVALID NUMBER\n";
				clear();
		    	continue;
				}
			    	
	    	else{
				cout<<GR"\n\t\t\t\tCONGRATULATIONS ON A JOB WELL DONE! KEEP UP THE GOOD WORK, PAL!\n"<<RESET;
		        jobs.erase(jobs.begin() + (user - 1));
		        
				
				ofstream outfile("to_do.txt", ios::trunc);
		        for (int n = 0; n<jobs.size(); n++){
		        	outfile<<jobs[n]<<"\n";
			    }
			    outfile.close();
				break;
				}
			
			
			
	
		}
	}

}

//displays the list of the registered tasks
void viewTasks(){
	string view = "";
	int c = 1;
	vector<string> check_tasks;
	
	ifstream checkfile("to_do.txt");
	
	
	cout<<"\n\n\n"<<PINK;
	cout<<"\t\t\t\t╔═══════════════════════════════════════════════════╗\n"
		<<"\t\t\t\t║ ▀█▀ ▄▀█ █▀  █▄▀ █▀     █▀▀ █▄ █ ▀█▀ █▀▄ █ █▀▀ █▀  ║\n"
		<<"\t\t\t\t║  █  █▀█ ▄█  █ █ ▄█     ██▄ █ ▀█  █  █▀▄ █ ██▄ ▄█  ║\n"
		<<"\t\t\t\t╚═══════════════════════════════════════════════════╝\n\n"<<RESET;
	cout<<"\t\t\t\t-----------------------------------------------------\n";
	
	while(getline(checkfile, view)){
		cout<<CY<<"\t\t\t\t\t\t["<<c<<"]  "<< view<<"\n"<<RESET;
		check_tasks.push_back(view);
		c++;
	}
	cout<<"\t\t\t\t-----------------------------------------------------\n";
	cout<<YELLOW<<"\t\t\t\t\t YOU HAVE A TOTAL NUMBER OF ["<<PINK<< check_tasks.size()<<YELLOW<< "] TASKS\n"<<RESET;
	
}

//allows users to add/register new tasks
void addTasks(){
	string task;
	int num_of_tasks = 0;
	string flag_mess = "";
	
	ofstream MyFile("to_do.txt", ios::app);
	
	if(!MyFile.is_open()){
		cout<<RED<<"File could not be opened\n"<<RESET;
	}
	
	while (true){	
	cout<<"\n\n"<<PINK;
	cout<<"\t\t\t\t\t╔════════════════════════════╗\n"
		<<"\t\t\t\t\t║  █▀▀ █▀█ █▀▀ █▀█ ▀█▀ █▀▀   ║\n"
		<<"\t\t\t\t\t║  █▄▄ █▀▄ ██▄ █▀█  █  ██▄   ║\n"
		<<"\t\t\t\t\t║                            ║\n"
		<<"\t\t\t\t\t║    ▀█▀ ▄▀█ █▀▀ █▄▀ █▀▀     ║\n"
		<<"\t\t\t\t\t║     █  █▀█ ▄▄█ █ █ ▄▄█     ║\n"
		<<"\t\t\t\t\t╚════════════════════════════╝\n\n"<<YELLOW;
		cout<<"\t\t\t\t    Enter 0 to cancel and return to main menu\n\n"<<RESET;
		cout<<"\t\t\t\t\t"<<RED<<flag_mess<<RESET<<"\n";
		flag_mess = "";
		
		cout<<PURP<<"\t\t\t\t   How many tasks do you want to register: "<<RESET;
		cin >> num_of_tasks;
		
		if (cin.fail()){
			cin.clear();
			cin.ignore(1000, '\n');
			flag_mess = "INVALID INPUT. PLEASE TRY AGAIN.\n";
			clear();
			continue;
		}
		
		else if(num_of_tasks > 15){
			flag_mess = "Too much! Limit per entry is 15.\n";
			clear();
			continue;
		}
		
		else if(num_of_tasks < 0){
			flag_mess = "INVALID NUMBER. PLEASE TRY AGAIN.\n";
			clear();
			continue;
		}
		
		else
			break;	
	}
	
	for (int a = 0; a < num_of_tasks; a++){
	
        cout<<CY<<"\n\t\t\t\t   Input Tasks: "<<RESET;	
		getline(cin >> ws, task);
		MyFile << task<<"\n";
		}
	
	cout<<"\t\t\t\t----------------------------------------\n";
	cout<<YELLOW<<"\t\t\t\t   You registered a total number of "<< num_of_tasks<< " task\s.\n"<<RESET;
		
	system("pause");
}

int main(){
	
	int user_choice = 0;
	string invalid_mess = "";
	
	do{
		mainMenu();
		cout<<RED<<invalid_mess<<RESET;
		invalid_mess = "";

		cout<<YELLOW<<"\t\t\t\t\tPlease Select (1-4) ▶ "<<RESET;
		cin>> user_choice;
		
		
		if (cin.fail()){
			cin.clear();
			cin.ignore(1000, '\n');
			
			clear();
			invalid_mess = "\t\t\t\t\tINVALID INPUT. PLEASE USE NUMBERS\n";
			continue;
		}
		
		
		switch (user_choice){
			
			case 1:
				 clear();
				 addTasks();
				 clear();
				 continue;
				 
			case 2:
				clear();
				viewTasks();
				system("pause");
				clear();
				continue;
				 
			case 3:
				 clear();
				 completeTasks();
				 system("pause");
				 clear();
				 continue;
				 
			case 4:
				 end();
				 break;
				 
			default:
				invalid_mess = "\t\t\t\tINVALID NUMBER. PLEASE CHOOSE FROM THE OPTIONS\n";
				clear();	
				break;
		}
		
		
	} while (user_choice != 4);
		
	
	return 0;
}