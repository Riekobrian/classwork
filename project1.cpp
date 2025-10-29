//area of a triangle

#include <iostream>
#include <cmath>

int main(){

double a;
double b;
double c;


std::cout << "Enter the length of side a: " << std::endl;
std::cin >> a;
std::cout << "Enter the length of side b: " << std::endl;
std::cin >> b;
std::cout << "Enter the length of side c: " << std::endl;
std::cin >> c;

double s = (a + b + c) / 2; //semi-perimeter
double area = sqrt(s * (s - a) * (s - b) * (s - c)); //Heron's formula  
std::cout << "The area of the triangle is: " << area << std::endl;

return 0;

}
