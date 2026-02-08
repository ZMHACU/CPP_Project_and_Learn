#include<iostream>
using namespace std;

/*
    Do While loop = do some block of code first,
                    THEN repeat again if condition is true
*/

int main(){
    int number;

    do{
        cout<<"Enter a positive #: ";
        cin>>number;
    }while(number < 0);

    cout<<"The # is: "<<number;


    return 0;
}
