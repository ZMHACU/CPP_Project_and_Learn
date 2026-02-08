#include<iostream>
using namespace std;

/*
    return = return a value back to the spot
             where you called the encompassing function
*/

double square(double length);
double cube(double length);

int main(){
    double area = square(6.0);
    cout<<"Area: "<<area<<" cm^2\n";

    double volume = cube(5.0);
    cout<<"Volume: "<<volume<<" cm^3\n";
    return 0;
}

double square(double length){
    return length * length;
}

double cube(double length){
    return length * length * length;
}
