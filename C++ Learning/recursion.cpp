#include<iostream>
using namespace std;

/*
    recursion = a programming technique where a function
                invokes itself from within break a complex
                concept into a repeatable single step

    (iteratives vs recursion)

    advantages = less code and is cleaner
                 useful for sorting and searching algortihms

    disadvantages = uses more memory
                    slower

*/


void walkIteratives(int steps1);
void walkRecursion(int steps2);


int main(){
    
    walkIteratives(100);
    cout<<endl;
    walkRecursion(100);
    return 0;
}

void walkIteratives(int steps1){
    //Iterative approaches
    for (int i = 0; i < steps1; i++){
        cout<<"You take a step!\n";
    }   
}

void walkRecursion(int steps2){
    if(steps2 > 0){
        cout<<"You take a step!\n";
        walkRecursion(steps2 - 1);
    }
}
