#include<iostream>
using namespace std;

/*
    type conversion = conversion a value of one data type to another
            Implicit = automatic
            Explicit = Precede value with new data type (int)
*/
int main(){
    // Implicit -> awalnya decimal, tapi karena data typenya int, jadinya '3' doang di terminal 
    int x = 3.14;
    cout<<x<<endl;

    char k = 100;  //100 -> diconvert dengan ASCII
    cout<<k<<endl;

    //Explicit
    double y = (int)3.24;
    cout<<y<<endl;

    cout<<(char) 100<<endl<<endl;


    //How this is useful?
    int correct = 8;
    int questions = 10;
    double score = correct/ (double)questions * 100;
    cout<<score<<endl;
    return 0;
}
