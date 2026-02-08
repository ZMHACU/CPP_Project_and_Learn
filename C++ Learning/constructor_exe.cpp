#include<iostream>
using namespace std;

class Car{
    public:
        string make;
        string model;
        int year;
        string color;

    Car(string make, string model, int year, string color){
        this->make = make;
        this->model = model;
        this->year = year;
        this->color = color;

    }

};

int main(){
    
    Car car1("Chevy", "Corvette", 2022, "blue");

    cout<<car1.make<<endl;
    cout<<car1.model<<endl;
    cout<<car1.year<<endl;
    cout<<car1.color<<endl<<endl;


    Car car2("Ford", "Mustang", 2023, "red");

    cout<<car2.make<<endl;
    cout<<car2.model<<endl;
    cout<<car2.year<<endl;
    cout<<car2.color<<endl;

    return 0;
}
