#include<iostream>
using namespace std;

/*
    pointers = variable that stores a memory address of another variable
               sometimes it's easier to work with an address


    & address-of operator
    * dereference operator

    tipe data variable nya harus sama dengan tipe data pointernya
*/

int main(){
    
    string name = "Bro";
    int age = 21;
    string freePizzas[5] = {"pizza1", "pizza2", "pizza3", "pizza4", "pizza5"};


    string *pName = &name;
    int *pAge = &age;
    string *pFreePizzas = freePizzas;

    //cout<<pName; --> nunjukkin address dari string name (Bro)
    cout<<*pName<<endl; //--> print kan Bro diterminal (accessing value of address)
    cout<<*pAge<<endl;
    cout<<*pFreePizzas<<endl;

    return 0;
}
