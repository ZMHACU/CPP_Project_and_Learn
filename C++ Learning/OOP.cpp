#include<iostream>
using namespace std;

/*
    object = A collection of attributes and methods
             They can have characteristics and could perform actions
             Can be used to mimic real world items (ex. Phone, Book, Dog)
             Created from a class which acts as a "blue-print"
*/


class Human{
    public:
        string name = "Rick";
        string occupation = "scientist";
        int age = 70;

        void eat(){
            cout<<"This person is eating\n";
        }
        void drink(){
            cout<<"This person is drinking\n";
        }
        void sleep(){
            cout<<"This person is sleeping\n";
        }
};



int main(){
    
    Human human1;
    Human human2;

    /*human1.name = "Rick";
    human1.occupation = "scientist";
    human1.age = 70;

    human2.name = "Morty";
    human2.occupation = "student";
    human2.age = 15;*/

    cout<<human1.name<<endl;
    cout<<human1.occupation<<endl;
    cout<<human1.age<<endl;

    human1.eat();
    human1.drink();
    human1.sleep();


    cout<<human2.name<<endl;
    cout<<human2.occupation<<endl;
    cout<<human2.age<<endl;

    human2.eat();
    human2.drink();
    human2.sleep();

    

    return 0;
}
