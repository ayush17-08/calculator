#include <iostream>
using namespace std;

int main(){
    float num1,num2;
    char op;

    cout<<"enter firt number";
    cin>>num1;

    cout <<" enter operation(+,-,*,/):";
    cin>>op;

    cout<<"enter second number";
    cin>>num2;

    switch(op){

    case '+':
    cout<<"result="<<num1+num2;
    break;

    case '-':
    cout<<"result="<<num1-num2;
    break;

    case '*':
    cout<<"result="<<num1*num2;

    break;

    case '/':
    if(num2==0)
     cout<<("division not possible" );
     else cout<<"result="<<num1/num2;
    break;

   default:
   cout<<("invalid operator");
    }
   return 0;

}