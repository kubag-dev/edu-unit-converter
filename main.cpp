#include <iostream>


int main(){
    std::cout << "Choose your unit type.\n\nOptions:\n1. Heat\n 2.Distance" << std::endl; //TODO: consider putting such strings inside a variable
    int unit_type{};
    std::cin >> unit_type; //TODO: input validation
    double value{};
    std::cin >> value; //TODO: input validation
    switch(unit_type){
        case 1:
            //TODO: Add logic
            break;
        case 2:
            //TODO: Add logic
            break;
        default:
            break;
    }
    return 0;
}
