#include <iostream>

#include "src/where.hpp"
#include <string>
int main() {
    std::string userfield;
    std::cout<<"Enter string: ";
    std::getline(std::cin,userfield);


    std::cout<<"Choose the mode from list: ";
    std::cout<<"\n 1) Find character";
    std::cout<<"\n 2) Find string";
    std::cout<<"\nSelection: ";

    int userselection = 0;
    std::cin>>userselection;
    std::cin.ignore();

    if (userselection == 1) {
        std::cout<<"Enter one character to look for: ";
        char c;
        std::cin.get(c);

        const int ind = findfunction(userfield, c);

        if (ind == -1) {
            std::cout<<"Character"<<c<<" not found"<<std::endl;
        }  else {
            std::cout<<"Character"<<c<<" found in the index "<<ind<<std::endl;

        }
    } else if (userselection == 2) {
        std::cout<<"Enter substring to look for: ";
        std::string val;
        std::getline(std::cin,val);

        const int ind = findfunction(userfield, val);

        if (ind == -1) {
            std::cout<<"Substring"<<userfield<<" not found (index is "<<ind<<std::endl;
        } else {
            std::cout<<"Substring"<<userfield<<" starts at index "<<ind<<std::endl;
        }
    }else {
        std::cout<<"Invalid choice"<<std::endl;
    }
return 0;
}

