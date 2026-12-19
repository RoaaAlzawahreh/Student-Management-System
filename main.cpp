#include <iostream>
using namespace std;
//The start of the variables...
string name2, name[100];
int index, mark2, ID2, num, choice, ID[100], TStudents, mark[100];
//The end of the variables...
//we are using arrays because we want the program to save the information....
//if we used normal variables we will lose our data....

//we use menu to display the list for the user "like this it is easier to deal with it"...
void menu()
{
    cout<<"==========================="<<endl;
    cout<<" STUDENT MANAGEMENT SYSTEM"<<endl;
    cout<<"==========================="<<endl;
    cout<<"Add new student : 1"<<endl;
    cout<<"Display students : 2"<<endl;
    cout<<"Search student : 3"<<endl;
    cout<<"Update student : 4"<<endl;
    cout<<"Delete student : 5"<<endl;
    cout<<"Exist :7"<<endl;
}

int main()
{
    cout<<"How many students do you want to add : "<<endl;
    cin>>TStudents;
    for(int r=0;r<TStudents;r++)
    {
        //we put r+1 because if we put only r it will start from 0 and there is no student under the number zero -.<
        cout<<"The student number : "<<r+1<<endl;
        cout<<"Enter the name : "<<endl;
        cin>>name[r];
        cout<<"Enter the mark : "<<endl;
        cin>>mark[r];
        cout<<"The student ID : "<<endl;
        cin>>ID[r];
        cout<<endl;
        //this optional but if you put it it will make your program cleaner *.* 
        cout<<"Student number : "<<r+1<<endl;
        cout<<"Student name : "<<name[r]<<endl;
        cout<<"Mark : "<<mark[r]<<endl;
        cout<<"ID : "<<ID[r]<<endl;
    }//the end of for loop
    do{
    menu();
    cin>>choice;
    switch (choice)
    {
        case 1:
            if(TStudents==100)
            {cout<<"The list is full"<<endl; break;}
            cout<<"Enter the name : "<<endl;
            cin>>name[TStudents];
            cout<<"Enter the mark : "<<endl;
            cin>>mark[TStudents];
            cout<<"The student ID : "<<endl;
            cin>>ID[TStudents];
            cout<<endl;
            cout<<"Student name : "<<name[TStudents]<<endl;
            cout<<"Mark : "<<mark[TStudents]<<endl;
            cout<<"ID : "<<ID[TStudents]<<endl;        
            TStudents++;
                break;            
        case 2:
            for(int r=0;r<TStudents;r++)
            {
                cout<<"Student number : "<<r+1<<endl;
                cout<<"Student name : "<<name[r]<<endl;
                cout<<"Mark : "<<mark[r]<<endl;
                cout<<"ID : "<<ID[r]<<endl;        
            }    break;
        case 3:
            cout<<"Enter the name of student : "<<endl;
            cin>>name2;    
            for(int r=0;r<TStudents;r++)
            {    if(name[r]==name2)
                    {cout<<"Student name : "<<name[r]<<endl;
                     cout<<"Mark : "<<mark[r]<<endl;
                     cout<<"ID : "<<ID[r]<<endl; break;}
            }       
        break;
        case 4:
            cout<<"Enter the name of the student that you want to edit : "<<endl;
            cin>>name2;
            for(int r=0;r<TStudents;r++)
            {    if(name[r]==name2)
                    {cout<<"1.Student name : "<<name[r]<<endl;
                     cout<<"2.Mark : "<<mark[r]<<endl;
                     cout<<"3.ID : "<<ID[r]<<endl;
                     cout<<"Enter the number : "<<endl;
                     cin>>num;
                     switch (num)
                     {
                         case 1:
                             cout<<"Enter the new name"<<endl;
                             cin>>name2;
                             name[r]=name2;
                             cout<<"Student name : "<<name[r]<<endl;
                             cout<<"Mark : "<<mark[r]<<endl;
                             cout<<"ID : "<<ID[r]<<endl;           
                             break;     
                         case 2:
                             cout<<"Enter the new mark"<<endl;
                             cin>>mark2;
                             mark[r]=mark2;
                             cout<<"Student name : "<<name[r]<<endl;
                             cout<<"Mark : "<<mark[r]<<endl;
                             cout<<"ID : "<<ID[r]<<endl; 
                                 break;
                         case 3:
                             cout<<"Enter the new ID"<<endl;
                             cin>>ID2;
                             ID[r]=ID2;
                             cout<<"Student name : "<<name[r]<<endl;
                             cout<<"Mark : "<<mark[r]<<endl;
                             cout<<"ID : "<<ID[r]<<endl; 
                                 break;
                     }//the end of switch statement... 
                     }//the end of if statement...
                     }//the end of for stateme
            break;
        case 5:
            cout<<"Enter the name of the student that you want t delete : "<<endl;
            cin>>name2;
            for(int r=0;r<TStudents;r++)
            {if(name[r]==name2)
                    {index=r; break;}
            }    
            for(int r=index;r<TStudents;r++)
            {
            name[r]=name[r+1];
            ID[r]=ID[r+1];
            mark[r]=mark[r+1];
            }
            TStudents--;
            cout<<"Done"<<endl;
        break;    
        case 7:
            cout<<"LOVE YOU FOREVER AND ALWAYS >.< "<<endl;    
    
    }//The end of switch statement.....
    }while(choice!=7);//The end of while statement....
return 0;
}
