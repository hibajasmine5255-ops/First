#include<stdio.h>

void main(){
    int num, temp, sum = 0, r, count = 0;
    printf("Enter a number to be checked : ");
    scanf("%d", &num);
    temp = num;
    while(temp > 0){
        count++;
        temp/= 10;
    }
    temp = num;
    while(temp > 0){
        int pow = 1;
        r = temp % 10;
        for(int i = 1; i<=count; i++){
            pow *= r;
        }
        sum += pow;
        temp /= 10;
    }
    if(sum == num)
        printf("%d is an armstrong number", num);
    else
        printf("%d is not an armstrong number",num);
}