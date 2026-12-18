#include<iostream>
#include<fstream>
using namespace std;
class temp
{
    string rollno,name,percentage,search;
    fstream file;
    public:
    void addstudent();
    void showstudent();
    void extractsturdent();
}obj;
int main()
{
    cout<<"__________________________";
    cout<<"________....START...._____";
    cout<<"__________________________";
    cout<<"\n1.Add students"<<endl;
    cout<<"\n2.Show students"<<endl;
    cout<<"\n3.Extract students"<<endl;
    cout<<"\n4.Exit"<<endl;
    char choise;
    cout<<"Enter your choise";
    cin>>choise;
    switch(choise)
    {
        case '1':
            cin.ignore();
            obj.addstudent();
        break;
         case '2':
            cin.ignore();
            obj.showstudent();
        break;
         case '3':
            cin.ignore();
            obj.extractsturdent();
        break;
         case '4':
           return 0;
        break;
        default:
        cout<<"----INVALID CHOISE-------";
    }
    return 0;
}
void temp::addstudent()
{
    cout<<"enter student rollno"<<endl;
    getline(cin,rollno);
     cout<<"enter student name"<<endl;
    getline(cin,name);
     cout<<"enter student percentage"<<endl;
    getline(cin,percentage);
    
    file.open("studentdata.txt",ios ::out|ios:: app);
    file<<rollno<<"*"<<name<<"*"<<percentage<<"*"<<endl;
    file.close();
}
void temp::showstudent()
{
    file.open("studentdata.txt",ios::in);
    getline(file,rollno,'*');
    getline(file,name,'*');
    getline(file,percentage,'\n');
     cout<<"\n\n";
    cout<<"\t\t rollno\t\t\t name \t\t\tpercentage"<<endl;
    while(!file.eof())
    {
      cout<<"\t\t"<<rollno<<"\t\t\t"<<name<<"\t\t\t"<<percentage<<endl;
      getline(file,rollno,'*');
    getline(file,name,'*');
    getline(file,percentage,'\n');
    }
    file.close();
}
void temp ::extractsturdent()
{
    showstudent();
    cout<<"Enter name::"<<endl;
    getline(cin,search);
    file.open("studentdata.txt",ios::in);
    getline(file,rollno,'*');
    getline(file,name,'*');
    getline(file,percentage,'\n');
     cout<<"\n\n";
    cout<<"\t\t rollno\t\t\t name \t\t\tpercentage"<<endl;
    while(!file.eof())
    {
        if(search == rollno)
        {
            cout<<"\t\t"<<rollno<<"\t\t\t"<<name<<"\t\t\t"<<percentage<<endl;
            getline(file,rollno,'*');
            getline(file,name,'*');
            getline(file,percentage,'\n');
     }

    }
    file.close();
}