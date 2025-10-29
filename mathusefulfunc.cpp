//important math functions

#include <iostream>
#include <cmath> //for math functions

int main(){

    double x = 7;
    double y = 3;
    double k;
    double z;
    z = std::sqrt(x); //square root of x
    k = pow(x, 2); //x raised to the power 2

    //maximum and minimum
    z = std::max(x, y); //returns the maximum of x and y
    std::cout << "Maximum of " << x << " and " << y << " is: " << z << std::endl;

    //minimum
    z = std::min(x, y); //returns the minimum of x and y
    std::cout << "Minimum of " << x << " and " << y << " is: " << z << std::endl;
    return 0;


    //powers and squaroots
    k = std::pow(x, 3); //x raised to the power y
    std::cout << 7 << " raised to the power " << 3   << " is: " << k << std::endl;
}

