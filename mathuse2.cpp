#include <iostream>
#include <cmath>

//max,min,sqrt,pow
int main(){

 double x = 3;
 double y = 4;
 double z;
//  z =std::max(x, y); //returns the maximum of x and y
//     std::cout << "Maximum of " << x << " and " << y << " is: " << z << std::endl;


//square root
 double p = sqrt(y);
    std::cout << "Square root of " << y << " is: " << p << std::endl;

    //powers
    z = pow(x, y); //x raised to the power y
    std::cout << x << " raised to the power " << y   << " is: " << z << std::endl;


    
   return 0;
}