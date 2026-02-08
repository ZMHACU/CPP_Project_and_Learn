#include<iostream>
using namespace std;


/*
    for each loop = loop that eases the traversal over an 
                    iterable data set

    for(data_type name_of_variable : array name){
        code
    }
*/

int main(){

    string students[] = {"Spongebob", "Patrick", "Squidward", "Sandy"};
    for(string student: students ){
        cout<<student<<endl;
    }
    
    return 0;
}
