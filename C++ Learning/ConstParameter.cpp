#include<iostream>
using namespace std;

/*
    const parameter = parameter that is effectively read-only
                      code is more secure & conveys
                      useful for references and pointers

*/

void printInfo(const string name, const int age){
    /*Kalo ditambah dibwah ni ntar error, makanya kita mau supaya code kita ga bisa dimanipulasi orang.
    kalo muncul error kita tau kalo dimanipulasi
    name = " ";
    age = 0;
    */
    cout << name << endl;
    cout << age << endl;
}
int main(){
    string name = "Bro";
    int age = 21;

    printInfo(name, age);
    return 0;
}
