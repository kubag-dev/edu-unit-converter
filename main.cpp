#include <iostream>
#include <stdexcept>


int main(){
    std::cout << "Choose your unit type.\n\nOptions:\n1. Heat\n2. Distance\n\r"; // TODO: consider putting such strings inside a variable
    int unit_type{};
    std::cin >> unit_type; // TODO: input validation
    std::cout << "\n\n\nInput numeric value of units you want convert from, with a tolerace of 1e-2\n\r";
    double value{};
    std::cin >> value; // TODO: input validation
    int value_type{};
    int output_type{};
    switch(unit_type){
        case 1:
            std::cout << "\n\n\nPick unit for your given value:\n1. Celsius' degrees\n2. Fahrenheit\n3. Kelvin\n\r";
            std::cin >> value_type;
            std::cout << "\n\n\nPick output unit:\n1. Celsius' degrees\n2. Fahrenheit\n3. Kelvin\n\r";
            std::cin >> output_type;
            // TODO: Call internal method here
            break;
        case 2:
            std::cout << "\n\n\nChoose conversion type:\n1. Metric to metric\n2. Metric to imperial\n3. Imperial to metric\n4. Imperial to Imperial\n\r";
            int conversion_type{};
            std::cin >> conversion_type;
            switch(conversion_type){
                case 1:
                    std::cout << "\n\n\nPick unit for given value:\n1. mm\n2. m\n\r";
                    std::cin >> value_type;
                    std::cout << "\n\n\nPick ouput unit:\n1. mm\n2. m\n\r";
                    std::cin >> output_type;
                    break;
                case 2:
                    std::cout << "\n\n\nPick unit for given value:\n1. mm\n2. m\n\r";
                    std::cin >> value_type;
                    std::cout << "\n\n\nPick ouput unit:\n1. cal\n2. feet\n3. mile\n\r";
                    std::cin >> output_type;
                    output_type += 2;
                    break;
                case 3:
                    std::cout << "\n\n\nPick unit for given value:\n1. cal\n2. feet\n3. mile\n\r";
                    std::cin >> value_type;
                    value_type += 2;
                    std::cout << "\n\n\nPick ouput unit:\n1. mm\n2. m\n\r";
                    std::cin >> output_type;
                    break;
                case 4:
                    std::cout << "\n\n\nPick unit for given value:\n1. cal\n2. feet\n3. mile\n\r";
                    std::cin >> value_type;
                    value_type += 2;
                    std::cout << "\n\n\nPick ouput unit:\n1. cal\n2. feet\n3. mile\n\r";
                    std::cin >> output_type;
                    output_type += 2;
                    break;
                default:
                    throw std::out_of_range("Wrong conversion type");
            }
            // TODO: Call internal method here
            break;
        default:
            break;
    }
    std::cout << std::endl;
    return 0;
}
