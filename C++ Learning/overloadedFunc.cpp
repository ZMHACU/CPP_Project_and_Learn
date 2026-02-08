#include<iostream>
using namespace std;

// Overloaded Function = Function that can share the same name, but need a different set of parameters


void bakePizza();
void bakePizza(string topping1);
void bakePizza(string topping1, string topping2);

int main(){
    
    bakePizza("pepperoni", "pineapple");

    return 0;
}


void bakePizza(){
    cout<<"Here is your pizza\n";
}

void bakePizza(string topping1){
    cout<<"Here is your " << topping1 <<" pizza\n";
}

void bakePizza(string topping1, string topping2){
    cout<<"Here is your " << topping1 << " and " << topping2 <<" pizza\n";
}
