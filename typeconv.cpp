//type conversion is converting one data type to another data type
//implicit type conversion (automatic type conversion) and explicit type conversion (type casting)

#include <iostream>

int main(){

    int x  = 3.14; //implicit type conversion,decimal part will be lost
    std::cout << "Value of x: " << x << std::endl;

    int y = static_cast<int>(3.14); //explicit type conversion, decimal part will be lost
    std::cout << "Value of y: " << y << std::endl;
    
    

    char z = 100;
    std::cout << "Value of z: " << z << std::endl; //implicit type conversion from int to char,ASCII value of 100 is 'd'



    std::cout << (char)100 << std:: endl; //explicit type conversion from int to char,ASCII value of 100 is 'd'




    int correct = 18;
    int question = 20;

    double score = correct /(double) question * 100; //implicit type conversion from int to double
    std::cout << "Score: " << score << "%" <<std::endl; //will give
    return 0;
}
