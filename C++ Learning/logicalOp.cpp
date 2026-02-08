#include<iostream>
using namespace std;

/*
    && = check if two conditions are true
    || = check if at least one of two conditions is true
    !  = reverses the logical state of its operand
*/


int main(){
    int temp;
    bool sunny = false;
    cout<< "Enter the temperature: ";
    cin>>temp;

    /*
    if(temp > 0 && temp < 30){
        cout<<"Temperature is good";
    }else{
        cout<<"Temperature is bad";
    }
    */

    if(temp < 0 || temp > 30){
        cout<<"Temperature is bad\n";
    }else{
        cout<<"Temperature is good\n";
    }

    if(!sunny){ //not sunny
        cout<<"It is cloudy outside";
    }else{
        cout<<"It is sunny outside";
    }
    return 0;
}
