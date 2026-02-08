#include<iostream>
using namespace std;

/*
    While loop = mirip if statements tapi, code akan diulang 
                 terus sampai kondisi terpenuhi.
*/

int main(){
    string name;

    while(name.empty()){
        cout<<"Enter your name: ";
        getline(cin, name);
    }

    cout<<"Hello "<<name;
    return 0;
}
