#include<iostream>
#include<string>
#include<cctype>
#include"audit_mode.h"
#include"validation.h"
#include<fstream>
#include<sstream>

namespace audit_mode {
void process_file(std::string input, std::string output){
char delimiter1='\t';
char delimiter2='\t';
std::string username, email, password;
if(input.find(".csv")!= std::string::npos){delimiter1=',';}
if(output.find(".csv")!= std::string::npos){delimiter2=',';}

std::ifstream file1(input);
if(!file1){std::cout<< "Error opening file" << std::endl;
return;
}
std::string line;
std::ofstream file2(output,std::ios::app);
if (!file2) {std::cout<< "Error opening file" << std::endl;
return; }
while(std::getline(file1,username, delimiter1 ) && std::getline(file1, email, delimiter1) && std::getline(file1,password)){
if (!validation::is_valid_password(password)) {
            file2 << username << delimiter2 << email << delimiter2 << password << '\n';
        }
    
}
}
void run_menu(){
int choice=0;
do{
std::cout << "1. Check a single password" << std::endl;
std::cout << "2. Process a TSV/CSV file" << std::endl;
std::cout << "3. Quit" << std::endl;
std::cin >> choice;
if(choice==1){
    std::string Password;
    std::cout<< "enter password:" << std::endl;
    std::cin.ignore(); 
    std::getline(std::cin,Password);
    bool result = validation::is_valid_password(Password);
    if (result==true){std::cout << "Valid" << std::endl;} else{std::cout << "Invalid" << std::endl;}
    choice=0;}
if(choice==2){
    std::string file1;
    std::string file2;
    std::cout<< "enter path for file1:" << std::endl;
     std::cin >> file1;
    std::cout<< "enter path for file2:" << std::endl;
    std::cin >> file2;
    audit_mode::process_file(file1,file2);
    choice=0;}
if(choice==3){exit(0);}
} while (choice == 0 || choice > 4);
}
}