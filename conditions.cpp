//conditions.cpp -- shows if, if-else, nested if, switch-case statements
// A condition is an expression that evaluates to true or false and is used to control program flow
// Created by Ksenia Kurnosova on 26.05.2024.
#include <iostream>     
using namespace std;

int main() {    

    int age;
    cout << "Enter your age: ";
    cin >> age;

    // if statement
    if (age >= 18) {
        cout << "You are an adult." << endl;
    }

    // if-else statement
    if (age < 18) {
        cout << "You are a minor." << endl;
    } else {
        cout << "You are an adult." << endl;
    }

    // nested if statement is ideally used when there are multiple conditions to check for example, categorizing age groups
    if (age < 18) {
        if (age < 13) {
            cout << "You are a child." << endl;
        } else {
            cout << "You are a teenager." << endl;
        }
    } else {
        cout << "You are an adult." << endl;
    }

    // switch-case statement
    int day;
    cout << "Enter a number (1-7) representing the day of the week: ";
    cin >> day;

    switch (day) {
        case 1:
            cout << "Monday" << endl;
            break;
        case 2:
            cout << "Tuesday" << endl;
            break;
        case 3:
            cout << "Wednesday" << endl;
            break;
        case 4:
            cout << "Thursday" << endl;
            break;
        case 5:
            cout << "Friday" << endl;
            break;
        case 6:
            cout << "Saturday" << endl;
            break;
        case 7:
            cout << "Sunday" << endl;
            break;
        default:
            cout << "Invalid input! Please enter a number between 1 and 7." << endl;
    }

    return 0;
}
