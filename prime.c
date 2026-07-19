#include<stdio.h>

void main(){
    int num, r, flag = 1;
    printf("Enter a number to be checked : ");
    scanf("%d", &num);
    if(num < 2)
        printf("%d is not a prime number", num);
    else{
        for(int i=2 ; i<= num/2 ; i++){
            if (num % i == 0){
                flag = 0;
                break;
            }
        }
        if(flag == 1)
            printf("%d is a prime number", num);
        else
            printf("%d is not a prime number", num);
    }
}