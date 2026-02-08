#include <iostream>
#include <cmath>

using namespace std;

int main(){
    double x = 3.94; 
    double y = 4;
    double z;
    double j, k, l, m, n, o, p, q;
   

    z = max(x,y);
    cout<<z<<endl;

    j = min(x,y);
    cout<<j<<endl;

    k = pow(2,4);
    cout<<k<<endl;

    l = sqrt(9);
    cout<<l<<endl;

    m = abs(-2);
    cout<<m<<endl;

    n = round(x);
    cout<<n<<endl;

    o = ceil(x);
    cout<<o<<endl;

    p = floor(x);
    cout<<p<<endl;

    return 0;
}