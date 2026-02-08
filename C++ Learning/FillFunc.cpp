#include<iostream>
using namespace std;


/*
    fill() = fills a range of elements with a specified value
             fill(begin, end, value)
*/

int main(){
    /*
    daripada buet gini, capek harus ketik pizza sebanyak 10 kali mending pake fill()
    string foods[10] = {"pizza","pizza","pizza","pizza","pizza","pizza","pizza","pizza","pizza","pizza"};
    */
    
    const int SIZE = 100;
    string foods[SIZE];

    //50 pertama pizza, 50 setelahnya hamburger
    fill(foods, foods + (SIZE/2), "pizza");
    fill(foods + (SIZE/2), foods + SIZE, "hamburger");
    
    for( string food:foods){
        cout<<food<<endl;
    }
    return 0;
}
