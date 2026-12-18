#include<iostream>
#include<fstream>
using namespace std;
class temp
{
   string id,name,author,search;
   fstream file; 
   public:
   void addbook();
   void showbook();
   void extractbook();
}obj;
int main()
{
    cout<<"_____________________"<<endl;
    cout<<".......START........" <<endl;
    cout<<"_____________________"<<endl;
    char choise;
    cout<<"\n1.Add books"<<endl;
    cout<<"\n2.Show books"<<endl;
    cout<<"\n3.Extract books"<<endl;
    cout<<"\n4.Exit"<<endl;
    cout<<"Enter your choise";
    cin>>choise;
    switch(choise)
    {
        case '1':
             cin.ignore();
             obj.addbook();
        break;
         case '2':
           cin.ignore();
           obj.showbook();
        break;
         case '3':
           cin.ignore();
           obj.extractbook();
        break;
         case '4':
           return 0;
        break;
        default:
        cout<<"...Invalid....."<<endl;
    }
    return 0;
}
void temp ::addbook()
{
    cout<<"enter  book  id"<<endl;
    getline(cin,id);
    cout<<"enter book name"<<endl;
    getline(cin,name);
    cout<<"enter book author"<<endl;
    getline(cin,author);

    file.open("bookdata.txt",ios :: out | ios::app);
    file<<id<<"*"<<name<<"*"<<author<<endl;
    file.close();
}
void temp :: showbook()
{
    file.open("bookdata.txt",ios :: in);
    getline(file,id,'*');
    getline(file,name,'*');
    getline(file,author,'\n');
    cout<<"\n\n";
    cout<<"\t\t book id \t\t\t name \t\t\tauthorname"<<endl;
    while(!file.eof())
    {
      cout<<"\t\t"<<id<<"\t\t\t"<<name<<"\t\t\t"<<author<<endl;
      getline(file,id,'*');
    getline(file,name,'*');
    getline(file,author,'\n');
    }
    file.close();
}
void temp::extractbook()
{
    showbook();
    cout<<"enter book name"<<endl;
    getline(cin,search);
    file.open("bookdata.txt",ios :: in);
    getline(file,id,'*');
    getline(file,name,'*');
    getline(file,author,'\n');
    cout<<"\n\n";
    cout<<"\t\t book id \t\t\t name \t\t\tauthorname"<<endl;
    while(!file.eof())
    {
        if(search == id)
        { cout<<"\t\t"<<id<<"\t\t\t"<<name<<"\t\t\t"<<author<<endl;}
        cout<<"book extracted successfully"<<endl;
         getline(file,id,'*');
    getline(file,name,'*');
    getline(file,author,'\n');
    }
    file.close();
}