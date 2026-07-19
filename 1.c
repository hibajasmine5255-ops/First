//Write a C program to evaluate the arithmetic expression ((a -b / c * d + e) * (f +g)) and display its solution.
#include<stdio.h>

void main(){
    float a, b, c, d, e, f, g, result;
    printf("Enter values for a, b, c, d, e, f & g respectively :");
    scanf("%f %f %f %f %f %f %f",&a, &b, &c, &d, &e, &f, &g);
    if(c == 0)
        printf("Zero Division Error");
    else{
        result = (a -b / c * d + e) * (f +g);
        printf("Result = %f", result);
    }
}