#include <iostream>

int main(){

        double temp;
        char unit;

        std::cout<< "Temperature Conversion Begin: \n";

        std::cout <<"F = Fahrenheit\n";
        std::cout << "C = Celcius\n";
        std::cout << "What unit would you like to convert to?: ";
        std::cin >> unit;

        if(unit == 'F' || unit == 'f'){

            std::cout <<"Enter The Temperature Celsius: ";
            std::cin >> temp;

            temp = (1.8 * temp) + 32.0;
            std::cout << "Temperature is: " << temp << "Fahrenheit\n";

        }
        else if(unit == 'C' || unit == 'c'){

            std::cout <<"Enter The Temperature Fahrenheit: ";
            std::cin >> temp;

            temp = (temp - 32) / 1.8;
            std::cout << "Temperature is: " << temp << "Celsius\n";


            
        }
        else{
            std::cout << "Please Enter In only C Or F ";
        }


        
        
        
        std::cout<< "Temperature Conversion Done";
    return 0;
}