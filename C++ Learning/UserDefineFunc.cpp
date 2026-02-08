#include<iostream>
using namespace std;

//function = a block of reuseable code

void happyBirthday(string name, int age);

int main(){
    happyBirthday("Bro", 21);
    
    return 0;
}


void happyBirthday(string name, int age){
    cout<<"Happy Birthday to " << name << endl;
    cout<<"You are " << age <<" years old" << endl;
    
}