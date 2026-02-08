#include<iostream>
using namespace std;

class Car{
    public:
        string make;
        string model;
        int year;
        string color;

        void accelerate(){
            cout<<"You step on the gas!\n";
        }
        void brake(){
            cout<<"You step on the brakes!\n";
        }

};


int main(){

    Car car1;
    

    car1.make = "Ford";
    car1.model = "Mustang";
    car1.year = 2023;
    car1.color = "Silver";

    cout<<car1.make<<endl;
    cout<<car1.model<<endl;
    cout<<car1.year<<endl;
    cout<<car1.color<<endl;
    
    car1.accelerate();
    car1.brake();
    
    return 0;
}
