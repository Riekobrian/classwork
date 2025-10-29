// const example in C++. This program demonstrates the use of const variables and pointers.
// A const variable is a variable whose value cannot be changed after initialization.

#include <iostream>
#include <string>   

int main() {
    const double PI = 3.14159;  //to define a constant variable we use the keyword const before the data type
    //pi = 3.14; // This will cause a compilation error because pi is a constant variable
    double radius = 5.0;
    double circumference = 2 * PI * radius;
    std::cout << "Circumference of the circle: " << circumference << "cm" << std::endl;
    

}