//Factorial program
#include<iostream>
using namespace std;


int factorialIteratives(int num1);
int factorialRecursion(int num2);
int main(){
    
    cout<<factorialIteratives(10);
    cout<<endl;
    cout<<factorialRecursion(10);
    
    return 0;
}

int factorialIteratives(int num1){
    int result = 1;
    for (int i = 1; i <= num1; i++){
        result = result * i;
    }
    return result;
}
int factorialRecursion(int num2){
    if(num2 > 1){
        return num2 * factorialRecursion(num2 - 1);
    }else{
        return 1;
    }
}