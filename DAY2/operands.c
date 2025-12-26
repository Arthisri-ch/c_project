#include<stdio.h>
int main(){
    float num1,num2;
    char op;
    printf("===Calculator Menu =====\n");
    printf("+ for Addition\n");
    printf("- for subtraction\n");
    printf("* for multiplication\n");
    printf("/ for division\n");

    printf("Enter the two value:\n");
    scanf("%f %f",&num1,num2);
    printf("Enter the operator");
    scanf("%c",&op);
    switch(op)
    {
        case '+':
        printf("Sum of two values:%f",num1+num2);
        break;
        case '-':
        printf("subtraction of two values:%f",num1-num2);
        break;
        case'*':
        printf("Multpilication of two values:%f",num1*num2);
        break;
        case '/':
        if(num2 == 0){
            printf("cannot divided by 0");
            break;
        }
        printf("Divison of two values:%f",num1/num2);
        break;
        deafult:
        printf("Invalid operation");
        break;
    }
    printf("\n");

}