#include<iostream>
using namespace std;


/*
    overloaded constructor = multiple constructor with same name but different parameters
                             allows for varying arguments when instantiating an object
*/

class Pizza{
    public:
        string topping1;
        string topping2;
    
    Pizza(){
        
    }
    Pizza(string topping1){
        this->topping1 = topping1;
    }
    Pizza(string topping1, string topping2){
        this->topping1 = topping1;
        this->topping2 = topping2;
    }

};

int main(){

    Pizza pizza1("pepperoni");
    Pizza pizza2("mushroom","peppers");
    Pizza pizza3();

    cout<<pizza1.topping1<<endl;
    cout<<pizza2.topping1<<endl;
    cout<<pizza2.topping2<<endl;
    
    return 0;
}
