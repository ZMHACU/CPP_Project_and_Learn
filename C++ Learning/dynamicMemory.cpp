#include<iostream>
using namespace std;

/*
    dynamic memory = Memory that is allocated after the program
                     is already compiled & running.
                     Use the 'new' operator to allocate
                     memory in the heap rather than the stack
    
    Useful when we don't know how much memory we will need.
    Makes our program more flexible, especially accepting user input.

*/

int main(){
    

    int *pNum = NULL;

    pNum = new int;

    *pNum = 21;

    cout<<"address: "<<pNum<<endl;
    cout<<"value: "<<*pNum<<endl;

    delete pNum;

    return 0;
}
