#include<iostream>
using namespace std;

int main(){
    string name;

    cout<<"Enter your name: ";
    getline(cin, name);

    /* Cek berapa karakter di string kita
    if(name.length() > 12){
        cout<<"Your name can't be over 12 characters";
    }else{
        cout<<"Welcome " <<name;
    }*/



    /* Cek apakah string kosong ato ga?
    if(name.empty()){
        cout<<"You didn't enter your name";
    }else{
        cout<<"Hello "<< name;
    }*/



    /* membersihkan apa yang sudah diisi
    name.clear();
    cout<<"Hello "<< name;*/


    /* Menambahkan string setelah nama
    name.append("@gmail.com");
    cout<<"Your username is now : "<<name;*/

    /* Menampilkan karakter dari nama kita pada index tertentu
    cout<< name.at(0);
    ex: 

    Enter your name: Maria
    M
    */

    /* Menambahkan kata pada index tertentu 
    variable_name.insert(index ke berapa, "kata yang mau ditambah")
    
    name.insert(0,"@");
    cout<<name;*/

    
    //cout << name.find(' '); // mencari huruf atau apapun didalam string kita

    /*Menghapus beberapa kata dari string kita
    variable_name.erase(beginning index, ending index) 
    name.erase(0,3); 0,1,2 (yang index ke 3 ga masuk)
    cout<<name;*/



    return 0;
}
