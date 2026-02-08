#include<iostream>
using namespace std;

/*
    struct = A structure that group related variables under one name
             structs can contain many different data type (string, int, double, float, bool, etc)
             variables in a struct are known as "members"
             members can be access with . "Class Member Access Operator"
*/

struct student{
    string name;
    double GPA;
    bool enrolled = true;
};

int main(){
    student student1;
    student1.name = "Spongebob";
    student1.GPA = 3.2;
    

    student student2;
    student2.name = "Patrick";
    student2.GPA = 3.0;
   

    student student3;
    student3.name = "Sandy";
    student3.GPA = 4.0;
    

    cout<<student1.name<<endl;
    cout<<student1.GPA<<endl;
    cout<<student1.enrolled<<endl;

    cout<<student2.name<<endl;
    cout<<student2.GPA<<endl;
    cout<<student2.enrolled<<endl;

    cout<<student3.name<<endl;
    cout<<student3.GPA<<endl;
    cout<<student3.enrolled<<endl;
    return 0;
}
