#include<iostream>
using namespace std;

// cout << (insertion operator)
// cin >> (extraction operator)
int main(){
    string name;
    int age;
    cout << "What's your age?: ";
    cin >> age;

    // Kalo pakai cin cuman bisa 1 kata
    // kalo mau 3 kata harus ganti pakai getline
    // ada ws, karena kalo cin - getline, bakal ga terisi namanya, makanya harus ada >> ws (white spaces)
    cout << "What is your full name?: ";    
    getline(cin>>ws, name);

    

    cout << "Hi " << name << " you are "<< age <<" years old" << endl;
    return 0;
}
