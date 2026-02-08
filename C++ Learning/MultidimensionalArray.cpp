#include<iostream>
using namespace std;

int main(){
    

    string cars[][3] ={{"Mustang", "Escaper", "F-150"},
                       {"Corvette", "Equinox", "Silverado"},
                       {"Challenger", " Durango", "Ram 1500"}};
    int rows = sizeof(cars)/sizeof(cars[0]);
    int coloumns = sizeof(cars[0])/sizeof(cars[0][0]);

    for (int i = 0; i < rows; i++){
        for (int j = 0; j < coloumns; j++){
            cout<< cars[i][j]<<" ";
        }
        cout<<endl;
        
    }
    
    return 0;
}
