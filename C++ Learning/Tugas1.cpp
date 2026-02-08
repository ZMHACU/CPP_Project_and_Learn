// Program Penghitung Pitagoras
#include<iostream>
#include<cmath>
using namespace std;

int main(){
    double a, b, c;

    cout<<"Pythagoras Calculator"<<endl;
    cout<<"Masukkan nilai pertama: ";
    cin>> a;

    cout<<"Masukkan nilai kedua: ";
    cin>> b;

    c = sqrt(pow(a,2) + pow(b,2));
    cout << "Hasil Pythagorasnya adalah: "<< c;
    return 0;
}