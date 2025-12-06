#include<stdio.h>
int main(){
    int a,b ,result;
    char operator;
    printf("enter the two numbers and an operator(+,-,*,/):");
    scanf("%d %d %c",&a,&b,&operator);
    switch(operator){
        case '+' :
        result = a+b;
        printf("sum of two is=%d",result);
        break;
        case '-' :
        result = a-b;
        printf("subtraction of two is=%d",result);
        break;
        case '*' :
        result = a*b;
        printf("multiplication of two is=%d",result);
        break;
        case '/' :
        result = a/b;
        printf("division of two is=%d",result);
        break;
        default:
        printf("invalid operator");

    };
return 0;
}