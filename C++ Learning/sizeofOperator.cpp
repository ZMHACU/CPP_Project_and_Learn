#include<iostream>
using namespace std;

/*
    sizeof() = determines the size in bytes of a:
                variable, data type, class, objects, etc
*/

int main(){
    string name = "Maria";
    double gpa = 4.0;
    char grade = 'A';
    bool student = true;
    cout<<sizeof(student)<<" bytes\n";
    string students[] = {"Spongebob", "Patrick", "Squidward"};
    cout<<sizeof(students)/sizeof(string)<< " elements\n";

    return 0;
}
