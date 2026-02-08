/* Namespaces = provides a solution for preventing name conflicts
                in large projects. Each entity needs a unique name.
                A namespaces allows for identically named entities
                as long as the namespaces are different.

    :: -> scope resolution operator
*/


#include<iostream>
using namespace std;

namespace first{
    int x = 1;
}

namespace second{
    int x = 2;
} 


int main(){
    
    int x = 0; 
    cout << x <<endl;
    cout << first::x <<endl;
    cout << second::x <<endl;
      
    return 0;
}

