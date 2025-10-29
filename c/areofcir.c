//Are of a circle in C
#include <stdio.h>

int main(){
    int radius;
    double area;
    printf("Enter the radius of the circle: ");
    scanf("%d", &radius);
    area = 3.14 * radius * radius;
    printf("Area of the circle: %.2f\n", area);
    return 0;
}