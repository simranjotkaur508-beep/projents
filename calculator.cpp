#include<iostream>
using namespace std;
class temp
{
    public:
    int a,b,c;
    char op;
    void getfirstvalue();
    void getop();
    void getsecondvalue();
    void add();
    void sub();
    void multiply();
    void divide();
}obj;
int main()
{
    obj. getfirstvalue();
    while(1)
    {
        obj.getop();
        if(obj.op =='=')
        {
            cout<<"\n...FINAL ANSWER"<<obj.a;
            break;
        }
        obj.getsecondvalue();
        if(obj.op=='+')
        {obj.add();}
         else 
         if(obj.op=='-')
        {obj.sub();}
        else
         if(obj.op=='*')
        {obj.multiply();}
        else
         if(obj.op=='/')
        {obj.divide();}
        else
        cout<<"INVALID OPERATOR";
    }
    return 0;
}
void temp :: getfirstvalue()
{
    cout<<"enter a number"<<endl;
    cin>>a;
}
void temp :: getop()
{
    cout<<"enter an operator"<<endl;
    cin>>op;
}
void temp :: getsecondvalue()
{
    cout<<"enter second value"<<endl;
    cin>>b;
}
void temp :: add()
{
    c=a+b;
    cout<<a <<"+"<<b<<"="<<c<<endl;
    a=c;
    b=0;
}
void temp :: sub()
{
    c=a-b;
    cout<<a <<"-"<<b<<"="<<c<<endl;
    a=c;
    b=0;
}
void temp :: multiply()
{
    c=a*b;
    cout<<a <<"*"<<b<<"="<<c<<endl;
    a=c;
    b=0;
}
void temp :: divide()
{
    c=a/b;
    cout<<a <<"/"<<b<<"="<<c<<endl;
    a=c;
    b=0;
}