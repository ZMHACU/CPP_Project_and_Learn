#include<iostream>
using namespace std;

/*
    constructor = special method that is automatically called when an object is instantiated
                  useful for assigning values to attributes as arguments
*/


class Student{
    public:
        string name;
        int age;
        double gpa;

    /* kalo nama parameternya sama dengan di classnya gini 
    Student(string name, int age, double gpa){
        this->name = name;
        this->age = age;
        this->gpa = gpa;
    }   kalo ga gini: */  
    
    Student(string x, int y, double z){
        name = x;
        age = y;
        gpa = z;
    }    
};


int main(){

    Student student1("Spongebob", 25, 3.20);

    cout<<student1.name<<endl;
    cout<<student1.age<<endl;
    cout<<student1.gpa<<endl;


    Student student2("Patrick", 40, 3.00);

    cout<<student2.name<<endl;
    cout<<student2.age<<endl;
    cout<<student2.gpa<<endl;

    Student student3("Sandy", 21, 4.00);

    cout<<student3.name<<endl;
    cout<<student3.age<<endl;
    cout<<student3.gpa<<endl;


    return 0;
}
