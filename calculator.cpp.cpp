#include <iostream>
using namespace std;
int main()
{
int a,b;
char op;
 cout<<"Enter first number:"<< endl;
 cin>>a;

 cout<<"Enter operators (+,-,*,\):"<<endl;
 cin>> op;

 cout<<"Enter second number;"<<endl;
 cin>>b;
  if(op == '+')
    cout<<"Result ="<<a+b<<endl;
   else if( op == '-')
    cout<<"Result ="<<a-b<<endl;
   else if( op == '*')
    cout<<"Result ="<<a*b<<endl;
   else if ( op == '/')
    cout<<"Result ="<<a/b<<endl;
    else
        cout<<"Invalid operator !"<<endl;
    return 0;
}
