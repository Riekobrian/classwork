// #include <iostream>
// // if statement =  do something if a condition is true, if not, skip it
// // if-else statement = do one thing if a condition is true and another if the condition is false
// // nested if statement = an if or else if statement inside another if or else if statement  
// int main(){

//     int age ;
//     std :: cout << "Enter your age: " << std :: endl;
//     std :: cin >> age;

//     if(age <= 0){
//         std :: cout << "You haven't been born yet!" << std :: endl;
//     } else if(age > 100){
//         std :: cout << "You are too old to enter this site" << std :: endl;
//     } else if(age >= 18){
//         std :: cout << "Welcome to the Site" << std :: endl;
//     } else {
//         std :: cout << "You are not allowed to enter the site" << std :: endl;
//     }
// }


//small exercise
//Grading switch-case statement
#include <iostream>

int main(){

    char grade;
    std :: cout << "Enter your grade (A, B, C, D, F): " << std :: endl;
    std :: cin >> grade;
    switch(grade){
        case 'A':
            std :: cout << "Excellent!" << std :: endl;
            break;
        case 'B':
            std :: cout << "Well done!" << std :: endl;
            break;
        case 'C':
            std :: cout << "Good!" << std :: endl;
            break;
        case 'D':
            std :: cout << "You passed!" << std :: endl;
            break;
        case 'F':
            std :: cout << "You failed!" << std :: endl;
            break;
        default:
            std :: cout << "Invalid grade! Enter a valid grade" << std :: endl;
    }
    return 0;   

}

  