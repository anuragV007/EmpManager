// Employee Management System With File Handling in C++.
#include<iostream>
#include<conio.h>
#include<stdio.h>
#include<stdlib.h>
#include<cstdlib>
#include<fstream>
#include<windows.h>
using namespace std;
class emp
{
public:
	char name[30];
	char s[500];
    char id[5];
    char designation[10];
    int age;
    char experience[20];
    void menu();
    void insert(); 
    void display();
    void search();
    void modify();
    void del();
    void leave();
    void complain();	
};
class child:public emp
{
public:
void login();
void main_menu();
void child_menu();

}obj;
void intro()
{
system("cls");
cout<<"\n\n\n";
cout<<"\t\t\t====================================";
cout<<"\n\n\t\t\t\t WELCOME TO THE  ";
cout<<"\n\t\t\t EMPLOYEE MANAGEMENT SYSTEM";
cout<<"\n\t\t\t====================================";
getch();
}
void child::login()
{
p:
system("cls");
char ch;
string user,pass;
cout<<"\n\n\n\n\n";
cout<<"\t\t\t==============================";
cout<<"\n\n\t\t\t\tLogin Process";
cout<<"\n\n\t\t\t==============================";
cout<<"\n\n\n Enter User Name : ";
cin>>user;
cout<<"\n\n Enter Password : ";
for(int i=1;i<=6;i++)
{
ch = getch();
pass += ch;
cout<<"*";
}
if(user == "anu" && pass == "aaaaaa")
{
cout<<"\n\n\n\t\t\tCongratulation Login Successfully...";
cout<<"\n\n\n\t\t\t\t\tLoading";
for(int i=1;i<=6;i++)
{
Sleep(50);
cout<<".";
}
emp::menu();
}
else if(user != "anu" && pass == "aaaaaa")
{
cout<<"\n\n\n Your User Name is Wrong....";
getch();
goto p;
}
else if(user == "anu" && pass != "aaaaaa")
{
cout<<"\n\n\n Your Password is Wrong....";
getch();
goto p;
}
else
{
cout<<"\n\n\n User Name & Password Both are Wrong....";
}
}
void child::main_menu()
{
p:
int choice;
system("cls");
	cout<<"\n\n"<<"\t\tWELCOME TO EMPLOYEE MANAGMENT SYSTEM\n"<<"\t\t===================================="<<endl;
	cout<<"1) Data Administrator\n2)Employee\n\nKindly select your designation in the system:-\t";
cout<<"\nOr press 3 to exit";
cin>>choice;
switch(choice)
{
case 1:
login();
break;
case 2:
child_menu();
break;
case 3:
exit(0);
default:
cout<<"\n\n Invalid Value...Please Try Again...";
}
getch();
goto p;
}
void child::child_menu()
{
p:
int choice;
system("cls");
cout << "\n\t\t\t\t\t-------------------------------" << endl;
        cout << "\t\t\t\t\t>> EMPLOYE MANAGEMENT SYSTEM <<" << endl;
        cout << "\t\t\t\t\t-------------------------------" << endl;
        cout << "\t\t\t\t\t 1. Display Record" << endl;
        cout << "\t\t\t\t\t 2. Apply for a leave" << endl;
        cout << "\t\t\t\t\t 3. Report a Complaint" << endl;
        cout << "\t\t\t\t\t 4. Exit" << endl;
        cout << " Enter Your Choice: "; // Taking the action input
cin>>choice;
switch(choice)
{
break;
case 1:
emp::search();
break;
case 2:
emp::leave();
break;
case 3:
emp::complain();
break;
case 4:
main_menu();
default:
cout<<"\n\n Invalid Value...Please Try Again...";
}
getch();
goto p;
}
void emp::menu()
{
p:
system("cls");
int x;
cout<<"\n\n\t\t\t======================";
cout<<"\n\n\t\t\t Admin Control Panel";
cout<<"\n\n\t\t\t======================";
cout<<"\n\n\n 1. Insert Record";
cout<<"\n 2. Display Record";
cout<<"\n 3. Search Record";
cout<<"\n 4. Modify Record";
cout<<"\n 5. Delete Record";
cout<<"\n 6. Go Back";
cin>>x;
switch(x)
{
case 1:
insert();
break;
case 2:
display();
break;
case 3:
search();
break;
case 4:
modify();
break;
case 5:
del();
break;
break;
case 6:
obj.main_menu();
default:
cout<<"\n\n Invalid Value...Please try Again...";
}
getch();
goto p;
}
void emp::insert()
{
system("cls");
    fstream file;
    cout << "\n-------------------------------------------------------------------------------------------------------" << endl;
    cout << "------------------------------------- Employee Insert Data -------------------------------------------" << endl;
    cout << "\n Enter Name of Employee: ";
    cin >> name;
    cout << "\n Enter Employee ID [max 4 digits]: ";
    cin >> id;
    cout << "\n Enter Designation: ";
    cin >> designation;
    cout << "\n Enter Employee Age: ";
    cin >> age;
   
    cout << "\n Enter Employee Experience: ";
    cin >> experience;
    file.open("Employee_Record.txt", ios::app | ios::out);
    file << " " << name << " " << id << " " << designation << " " << age << " "  << " " << experience << "\n";
    file.close();
}
void emp::display()
{
    system("cls");
    int total = 1;
    fstream file;
    cout << "\n-------------------------------------------------------------------------------------------------------" << endl;
    cout << "------------------------------------- Employee Record Data -------------------------------------------" << endl;
    file.open("Employee_Record.txt", ios::in);
    if (!file)
    {
        cout << "\n\t\t\tNo Data is Present... ";
        file.close();
    }
    else
    {
        file >> name >> id >> designation >> age >> experience;
        cout << "\n -------------------------------------------------------------------------------------------------";
        cout << "\n||    NAME    ||    ID    ||    DESIGNATION    ||    AGE     ||    EXPERIENCE    ||";
        cout << "\n -------------------------------------------------------------------------------------------------";
        while (!file.eof())
        {
            cout << "\n";
            cout << total++ << ". " << name << "\t  " << id << "\t\t  " << designation << "\t\t   " << age << "\t\t  "  << "\t\t" << experience;
            file >> name >> id >> designation >> age >> experience;
        }
    }
    file.close();
file.close();
}
void emp::search()
{
	system("cls");
    fstream file;
    char checkId[5];
    cout << "\n-------------------------------------------------------------------------------------------------------" << endl;
    cout << "------------------------------------- Employee Search Data -------------------------------------------" << endl;
    file.open("Employee_Record.txt", ios::in);
    cout << "\n\nEnter Employee ID: ";
    cin >> checkId;
    if (!file)
    {
        cout << "\n\t\t\tNo Data is Present... ";
        file.close();
    }
    else
    {
        file >> name >> id >> designation >> age >> experience;
        while (!file.eof())
        {
            if (strcmp(checkId, id) == 0)
            {
                cout << "\n---------------------\n";
                cout << "Employee Name: " << name << "\n";
                cout << "Employee ID.: " << id << "\n";
                cout << "Employee Designation: " << designation << "\n";
                cout << "Employee Age: " << age << "\n";
                cout << "Employee Experience: " << experience << "\n";
                cout << "---------------------\n";
            }
            file >> name >> id >> designation >> age >> experience;
        }
    }
    file.close();
}
void emp::modify()
{
system("cls");
    char checkId[5];
    int found = 0;
    fstream file, file1;
    cout << "\n-------------------------------------------------------------------------------------------------------" << endl;
    cout << "------------------------------------- Employee Modify Data ------------------------------------------" << endl;
    file.open("Employee_Record.txt", ios::in);
    if (!file)
    {
        cout << "\n\t\t\tNo Data is Present..";
        file.close();
    }
    else
    {
        cout << "\nEnter employee id: ";
        cin >> checkId;
        file1.open("record.txt", ios::app | ios::out);
        file >> name >> id >> designation >> age  >> experience;
        while (!file.eof())
        {
            if (strcmp(checkId, id) == 0)
            {
                cout << "\n Enter Name of Employee: ";
                cin >> name;
                cout << "\n Enter Employee ID [max 4 digits]: ";
                cin >> id;
                cout << "\n Enter Designation: ";
                cin >> designation;
                cout << "\n Enter Employee Age: ";
                cin >> age;
            
                cout << "\n Enter Employee Experience: ";
                cin >> experience;
                cout << "\n\nSuccessfully Modify Details Of Employee";
                file1 << " " << name << " " << id << " " << designation << " " << age << " " << " " << experience << "\n";
                found++;
            }
            else
            {
                file1 << " " << name << " " << id << " " << designation << " " << age << " " << " " << experience << "\n";
            }
            file >> name >> id >> designation >> age >> experience;
        }
        if (found == 0)
        {
            cout << "\n\n\tEmployee ID Not Found.. Please Try Again";
        }
        file1.close();
        file.close();
        remove("Employee_Record.txt");
        rename("record.txt", "Employee_Record.txt");
    }
}
void emp::del()
{system("cls");
    char checkId[5];
    fstream file, file1;
    int found = 0;
    cout << "\n-------------------------------------------------------------------------------------------------------" << endl;
    cout << "------------------------------------- Delete Employee Data ------------------------------------------" << endl;
    file.open("Employee_Record.txt", ios::in);
    if (!file)
    {
        cout << "\n\t\t\tNo Data is Present..";
        file.close();
    }
    else
    {
        cout << "\nEnter Employee Id To Remove Data: ";
        cin >> checkId;
        file1.open("record.txt", ios::app | ios::out);
        file >> name >> id >> designation >> age  >> experience;
        while (!file.eof())
        {
            if (strcmp(checkId, id) != 0)
            {
                file1 << " " << name << " " << id << " " << designation << " " << age << " " << " " << experience << "\n";
            }
            else
            {
                found++;
                cout << "\n\t\t\tSuccessfully Delete Data";
            }
            file >> name >> id >> designation >> age  >> experience;
        }
        if (found == 0)
        {
            cout << "\n\n\tEmployee ID Not Found.. Please Try Again";
        }
        file1.close();
        file.close();
        remove("Employee_Record.txt");
        rename("record.txt", "Employee_Record.txt");
       
    }
}
void emp::leave()//apply leave///////////////////////
{
	ifstream file;
   	char c;
	file.open("holiday.txt");
   	if(!file) { 
      cerr << "Error: file could not be opened" << endl;
      exit(1);
   }
	file>>c;
   	while(!file.eof())
	   {
    	cout<<c;
      	file>>c;
   }
   file.close();

}
void emp::complain()//complain////////////////////////
{
    char data[500];
    ofstream outfile;
    outfile.open("afile.txt");
	cout<<"enter your complaint"<<endl;
	cin.getline(data,500);
	outfile<<data<<endl;
	outfile.close();  ;
}
int main()
{
intro();
obj.main_menu();
return 0;
}
