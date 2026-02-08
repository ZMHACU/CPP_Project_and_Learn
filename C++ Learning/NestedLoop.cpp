#include<iostream>
using namespace std;


/*
    loop(){
        loop(){
        
        }
    }
*/
int main(){
    /*
    for (int i = 0; i <= 3; i++){
        for(int j = 1; j<= 10; j++){
            cout<< j << ' ';
        }
        cout<<'\n';
    }*/

    int rows, coloumns;
    char symbol;

    cout<<"How many rows?: ";
    cin>>rows;

    cout<<"How many coloumns?: ";
    cin>>coloumns;
    
    cout<<"Enter a symbol to use: ";
    cin>>symbol;
    
    for (int i = 0; i <= rows; i++){
        for(int j = 1; j<= coloumns; j++){
            cout<< symbol;
        }
        cout<<'\n';
    }


    return 0;
}