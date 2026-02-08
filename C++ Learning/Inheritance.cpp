#include<iostream>
using namespace std;

/*
    inheritance = A class can receive attributes and methods from another class
                  Childern classes inherit from a Parent class
                  Helps to reuse similar code found within multiple classes
*/

class Animal{
    public: 
        bool alive = true;
    void eat(){
        cout<<"This animal is eating\n";
    }
};

class Dog : public Animal{
    public:

    void bark(){
        cout<<"The dog goes WOOF!\n";
    }

};

class Cat : public Animal{
    public:

    void meow(){
        cout<<"The cat goes MEOW!\n";
    }
};

int main(){


    Dog dog;
    cout<<dog.alive<<endl;
    dog.eat();
    dog.bark();


    Cat cat;
    cout<<cat.alive<<endl;
    cat.eat();
    cat.meow();

    return 0;
}
