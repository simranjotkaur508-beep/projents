#include<iostream>
#include<string>
#include<limits>
#include<fstream>
using namespace std;

class temp
{
   string UserName,Email,Passward;
     string searchName,searchPassword,searchEmail;
   fstream file;
   public:
   void loginid();
   void singinid();
   void forgot_passward();

}obj;
int main()
{
    char choice;
    cout<<"\n1.Login id";
    cout<<"\n2.Singin id";
    cout<<"\n3.forger passwor";
    cout<<"\n4.exit";
    cout<<"Enter your choice";
    cin>>choice;
     
    switch(choice)
    {
    case '1':
    obj.loginid();
    break;
     case '2':
    obj.singinid()
    break;
     case '3':
    obj.forgot_passward();
    break;
     case '4':
    return 0;
    break;
    
    default:
    cout<<".....INVALID SELECTION......!";

    }
}
void temp::singinid()
{
    cout<<"\n Enter user name";
    getline(cin,UserName);
    cout<<"\n Enter user Email";
    getline(cin,Email);
     cout<<"\n Enter user Passward";
     getline(cin,Passward);
file.open("logindata.txt",ios::out|ios :: app);
file<<UserName<<"*"<<Email<<"*"<<Passward<<endl;
file.close();
}
void temp::loginid()
{
  
    cout<<".......LOGIN......."<<endl;
    cout<<"\n enter your name"<<endl;
    getline(cin,searchName);
     cout<<"\n enter your Password"<<endl;
     getline(cin,searchPassword);
  file.open("logindata.txt",ios::in);
  getline(file,UserName,'*');
  getline(file,Email,'*');
  getline(file,Passward,'*');
  while(!file.eof())
  {
    if(UserName==searchName)
    {
        if(Password==searchPassword)
      {
        cout<<"\nAccount Login succesfull..."<<endl;
      }
    }
    else{
        cout<<"not login succesful...."<<endl;
    }
    getline(file,userName,'*');
   getline(file,Email,'*');
   getline(file,Password,'*');
  }
  file.close();
}
void temp::forgot_passward()
{
    cout<<"\nenter your UserName";
    getline(cin,searchName);
    cout<<"\nenter your Email";
    getline(cin,searchEmail);
    file.open("logindata.txt",ios::in);
    getline(file,UserName,'*');
  getline(file,Email,'*');
  getline(file,Passward,'*');
  while(!file.eof())
  {
    if(UserName==searchName)
    {
        if(Email==searchEmail)
        {cout<<"\nAccout "<<endl;}
        cout<<"your password is"<<Password<<endl;
        else{
            cout<<"Not found..!\n";
        }
    }  
    else{cout<<"\nNot found..!"};
}
file.close;
}
