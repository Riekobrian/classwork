//Asking  a user for some input and then printing that input back to the user.
#include <stdio.h>

int main(){
    int x;
    printf("Enter an integer: ");
    scanf("%d", &x); // this shows how to take input from user in C 
    printf("You entered: %d\n", x);
    return 0;
}