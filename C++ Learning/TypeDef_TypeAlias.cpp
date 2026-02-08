#include<iostream>
#include<vector>

/*
    typedef = reserved keyword used to create an additional name
              (alias) for another data type.
              New identifier for an existing type
              Helps with readibility and reduces typos
              Use when there is a clear benefit
              Replaced with 'using' (work better w/ templates)
*/

//typedef std::vector<std::pair<std::string, int>> pairlist_t
//typedef std::string text_t;
//typedef int number_t;

// "Using" Keyword
using text_t = std::string;
using number_t = int;

int main(){

    text_t firstName = "Bro";
    number_t age = 21;
    std::cout << firstName <<"\n";
    std::cout << age <<"\n";

    return 0;
}


//"using" lebih sering dipakai dibanding typedef