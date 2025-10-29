// //Simple calculator\

// #include <iostream>

// int main(){

//     char op;
//     float num1, num2;

//     std :: cout << "Enter an operator (+, -, *, /): ";
//     std :: cin >> op;

//     std :: cout << "Enter two numbers: ";
//     std :: cin >> num1 >> num2;

//     switch(op){
//         case '+':
//             std :: cout << num1 << " + " << num2 << " = " << num1 + num2 << std :: endl;
//             break;
//         case '-':
//             std :: cout << num1 << " - " << num2 << " = " << num1 - num2 << std :: endl;
//             break;
//         case '*':
//             std :: cout << num1 << " * " << num2 << " = " << num1 * num2 << std :: endl;
//             break;
//         case '/':
//             if(num2 != 0){
//                 std :: cout << num1 << " / " << num2 << " = " << num1 / num2 << std :: endl;
//             } else {
//                 std :: cout << "Error: Division by zero!" << std :: endl;
//             }
//             break;
//         default:
//             std :: cout << "Error: Invalid operator!" << std :: endl;
//             break;
//     }

//     return 0;
// }



//Another way to implement a simple calculator is by using functions. Here's an example:


#include <iostream>

int main(){
    char op;
    double num1;
    double num2;
    double result;

    std :: cout << "*************** Simple Calculator ***************" << std :: endl;
    std :: cout << "Enter an operator (+, -, *, /): ";
    std :: cin >> op;

    std :: cout << "Enter #1: ";
    std :: cin >> num1;
    std :: cout << "Enter #2: ";
    std :: cin >> num2;
    switch(op){
        case '+':
            result = num1 + num2;
            std :: cout << num1 << " + " << num2 << " = " << result << std :: endl;
            break;
        case '-':
            result = num1 - num2;
            std :: cout << num1 << " - " << num2 << " = " << result << std :: endl;
            break;
        case '*':
            result = num1 * num2;
            std :: cout << num1 << " * " << num2 << " = " << result << std :: endl;
            break;
        case '/':
            if(num2 != 0){
                result = num1 / num2;
                std :: cout << num1 << " / " << num2 << " = " << result << std :: endl;
            } else {
                std :: cout << "Error: Division by zero!" << std :: endl;
            }
            break;
        default:
            std :: cout << "Error: Invalid operator!" << std :: endl;
            break;
    }
    

    return 0;
}