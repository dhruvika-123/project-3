#include<stdio.h>
int main(){
    int sum = 0;
    int num;
    int lastdigit;
    printf("Enter a digit = ");
    scanf("%d", &num);
    lastdigit = num%10;
    while(num>10){
        num=num/10;
    }
    sum = lastdigit + num;
    printf("%d", sum);
    return 0;
}