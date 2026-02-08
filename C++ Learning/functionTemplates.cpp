#include<iostream>
using namespace std;


/*
    function template = describes what a function looks like.
                        can be used to generate as many overloaded functions
                        as needed, each using different data types.
*/

template<typename T, typename U>

auto max(T x, U y){
    return(x > y)? x : y;
}

int main(){
    
    cout<< max(1, 2.1)<<endl;
    
    return 0;
}
