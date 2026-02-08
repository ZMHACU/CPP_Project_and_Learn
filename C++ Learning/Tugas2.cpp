#include<iostream>
using namespace std;
// Console calculator Program


int main(){
    char op;
    double num1;
    double num2;
    double result;

    cout<<"********************CALCULATOR********************\n";
    cout<<"Enter either (+ - * /): ";
    cin>>op;

    cout<<"Enter the first number: ";
    cin>>num1;

    cout<<"Enter the second number: ";
    cin>>num2;
    switch (op){
    case '+':
        result = num1 + num2;
        cout<<result<<endl;
        break;
    case '-':
        result = num1 - num2;
        cout<<result<<endl;
        break;
    case '*':
        result = num1 * num2;
        cout<<result<<endl;
        break;
    case '/':
        result = num1 / num2;
        cout<<result<<endl;
        break;
    default:
        cout<<"Please enter the correct operator"<<endl;
        break;
    }
    cout<<"**************************************************";
    return 0;
}
