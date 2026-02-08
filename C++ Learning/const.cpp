/*Const Keyword
  The const keyword specifies that a variable's value is constant
  tells the compiler to prevent anything from modifying it
  (read-only)*
  
  nama variablenya harus CAPITAL*
  example: 
  const int LIGHT_SPEED
  const double PI, etc*/

#include<iostream>
using namespace std;

int main(){
    const double PI = 3.14159;
    double radius = 10;
    double keliling = 2 * PI * radius;
    cout<< keliling << "cm";
    return 0;
}
