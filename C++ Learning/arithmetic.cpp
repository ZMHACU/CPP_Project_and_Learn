#include<iostream>
using namespace std;

/*
    arithmetic operators = return the result of a specific
                           arithmetic operation (+ - * /)
*/

int main(){
    int students = 20; 

    //students = students + 1;
    //students++;
    students += 1;      
    cout<<students<<endl;

    //students = students - 1;
    //students--;
    students -= 1;      
    cout<<students<<endl;


    //students = students * 2;
    students *= 2;
    cout<<students<<endl;

    //students = students / 2;
    students /= 2;
    cout<<students<<endl;

    int reminder = students % 3;
    cout<< reminder <<endl;



    /*parenthesis
        multiplication & division
        addition & subtraction
     */
    
    int parenthesis = 6 - (5 + 4) * 3 / 2;
    cout << parenthesis <<endl;

    return 0;
}
