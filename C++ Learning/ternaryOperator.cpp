#include<iostream>
using namespace std;


/*
    ternary operator ?: = replacement to an if/else statement
    condition ? expression1 : expression2;
*/
int main(){
    int grade = 75;
    /*

    if(grade >= 60){
        cout<<"You pass";
    }else{
        cout<<"You fail";
    }
    

    Bisa ditulis seperti dibawah 
    */

    grade >= 60 ? cout<<"You pass\n" : cout<<"You fail\n";
    
    // atau gini juga bisa

    cout<<(grade>=60 ? "You pass" : "You fail ");

    return 0;
}
