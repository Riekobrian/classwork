//Accepting some user input in C++
//cin object is used to accept input from the user
//It is defined in the iostream header file 


//cout object is used to display output to the user
//cin and cout are part of the std namespace
//cin and cout are used with the extraction operator (>>) and insertion operator (<<) respectively


// #include <iostream>

// int main(){
//     int age;
//     std::string name;
//     std::cout  << "What is your name?" << std::endl; //prompting the user to enter their name
//     std::cin >> name; //accepting input from the user and storing it in the name variable

//     std::cout << "Enter your age:" << std::endl; //prompting the user to enter their age
//     std::cin >> age; //accepting input from the user and storing it in the age variable
//     std::cout << "Welcome: " << name << std::endl; //displaying the user's name
//     std::cout << "Your age is: " << age << " years old" << std::endl; //displaying the user's age
// }



//getting input with spaces
// #include <iostream>  
// #include <string> //for using string data type   
// int main(){
//     std::string fullName;    
//     std::cout << "Enter your full name: " << std::endl; //prompting the user to enter their full name: we add std::ws to ignore any leading whitespace characters
//     std::getline(std::cin, fullName); //using getline() function to accept
//     std::cout << "Your full name is: " << fullName << std::endl; //displaying the user's full name
//     return 0;
// }



//exercise: create a program that accepts two numbers from the user and displays their sum
#include <iostream>

int main(){
    int num1, num2, sum;
    std::cout << "Enter first number: " << std::endl;
    std::cin >> num1;
    std::cout << "Enter second number: " << std::endl;
    std::cin >> num2;
    sum = num1 + num2;
    std::cout << "The sum of " << num1 << " and " << num2 << " is: " << sum << std::endl;
    return 0;
}

