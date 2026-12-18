#include<iostream>
#include<string>
#include<limits>
#include<fstream>
using namespace std;
struct todolist
{
    int id;
    string task;
};
class temp
{
  
   public:
    void Banner();
   void Add_task();
   void View_task();
   
}obj;
int ID;
int main()
{
   char choise;
   cout<<"--------START TODAY---------";
    cout<<"\n 1.Banner"<<endl;
   cout<<"\n 2.Add task"<<endl;
   cout<<"\n 3.View task"<<endl;
    cout<<"Enter your choice";
    cin>>choise;
   switch(choise)
   {
      system("cls");
     case '1':
     break;
      case '2':
     break;
      case '3':
   
      default:
    cout<<".....INVALID SELECTION......!";

   }
}
void temp::Banner()
{
    cout<<"_________________________"<<endl;
    cout<<"    TODO LIST      "<<endl;
    cout<<"_________________________"<<endl;
}
void temp:: Add_task()
{
    system("cls");
    Banner();
    todolist todo;
    cout<<"Enter new task"<<endl;
    cin.get();
    getline(cin,todo.task);
    char save;
    cout<<"save?(y/n)";
    cin>>save;
    if(save=='y')
    {
        ID++;
    }
    file.open("todo.txt",ios::out|ios :: app);
    file<<"\n"<<ID<<endl;
     file<<"\n"<<todo.task;
    file.close();
    char more;
    cout<<"Add more task?(y/n)";
    cin>>more;
    if(more=='y')
    {
        Add_task();
    }
    else{
        system("cls");
        cout<<"Added successfully"<<endl;
        return 0;
    }
    system("cls");
}

void temp ::View_task()
{
     system("cls");
    Banner();
    todolist todo;
    ifstream fin;
    fin.open("todo.txt");
    cout<<"Task"<<endl;
    while(!fin.eof())
    {
        fin>>todo.id;
        fin.ignore();
        getline(fin,todo.task);
        if(todo.task!=" ")
      
  {cout<<"\t"<<todo.id<<":"<<todo.task<<endl;}
  else{cout<<"\tEmpty!"<<endl;}
    }
fin.close();
char exit;
cout<<"Exit?(y/n)";
cin>>exit;
if(Exit =='y')
{viewTask();}
system("cls");
}