#include<iostream.h>
#include<conio.h>
class arithmatic
{
int a,b,c;
public:
void add()
{
cout<<"\naddition";
cout<<"\n        ";
cout<<"\nenter the first number";
cin>>a;
cout<<"\nenter the second numbdr";
cin>>b;
c=a+b;
cout<<"add="<<c;
}
void sub()
{
cout<<"\nsubtraction";
cout<<"\n           ";
cout<<"\nenter the first numbder";
cin>>a;
cout<<"\nenter the second number";
c=a-b;
cout<<"sub="<<c;
}
void mul()
{
cout<<"\nmultiplication";
cout<<"\n            ";
cout<<"\nenter the first number";
cin>>a;
cout<<"\nenter the second number";
c=a*b;
cout<<"mul="<<c;
}
void div()
{
cout<<"\ndivision";
cout<<"\n        ";
cout<<"\nenter the first number";
cin>>a;
cout<<"\nenter the secongd number";
c=a*b;
cout<<"div="<<c;
}
void mod()
{
cout<<"\nmodolus";
cout<<"\n       ";
cout<<"\nenter the first number";
cin>>a;
cout<<"\nenter the second number";
c=a%b;
cout<<"mod="<<c;
}
};
void main()
{
clrscr();
arithmatic gulo;
gulo.add();
gulo.sub();
gulo.mul();
gulo.div();
gulo.mod();
getch();
}
