#include<iostream>
using namespace std;

/*
    Local variables = declared inside a function or block {}
    Global variables = declared outside of all functions
*/

int myNum = 3; // global
void printNum();

int main(){
    int myNum = 1; //Local 
    printNum();
    cout<<myNum<<endl;
    return 0;
}

void printNum(){
    int myNum = 2;//local

    // Kalo mau pakai yang global gini :
    cout<< ::myNum <<endl;
}