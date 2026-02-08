#include<iostream>
using namespace std;

/*
Array = a data structure that can hold multiple values
        values are accessed by an index number
        "kind of like a variable that holds multiple values"

array hanya bole mengandung value yang data type nya sama
*/


int main(){
    
    // Bisa gini 
    /*string cars[] = {"Corvette", "Mustang", "Camry"};
    cars[0] = "Camaro";
    cout<<cars[0]<<endl;
    cout<<cars[1]<<endl;
    cout<<cars[2]<<endl;*/

    //Bisa gini juga, assign valuenya nanti
    string cars[3];
    cars[0] = "Camaro";
    cars[1] = "Mustang";
    cars[2] = "Camry";
    cout<<cars[0]<<endl;
    cout<<cars[1]<<endl;
    cout<<cars[2]<<endl<<endl;


    double prices[] = {5.00, 7.50, 9.99, 15.00};
    cout<< prices[0]<< endl;
    cout<< prices[1]<< endl;
    cout<< prices[2]<< endl;
    cout<< prices[3]<< endl;

    return 0;
}
