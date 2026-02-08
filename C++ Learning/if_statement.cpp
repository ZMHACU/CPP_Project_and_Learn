#include<iostream>
using namespace std;


/*
    if statements = do something if a condition is true.
                    if not, then don't do it.
*/
int main(){
    int age; 

    cout << "Enter your age: ";
    cin >> age;

    if(age >= 18 && age < 50){
        cout<<"Welcome to the site!";
    }else if(age >= 100){
        cout<<"You are to old to enter this site";
    }else if(age < 0){
        cout<<"You haven't been born yet";
    }else{
        cout<<"You are not old enough to enter!";
    }
    return 0;
}
