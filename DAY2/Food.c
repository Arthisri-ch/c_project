#include<stdio.h>
int  main(){
    char food;
    int qyt;
    int price=0,total;
    printf("Enter food type (B/F/P/S): ");
    scanf("%c",&qty);
    printf("Enter the quantity:");
    scanf("%d",&qyt);
    switch(food){
        case 'B':
        case 'b':
        price=200;
        break;
        case 'F':
        case 'f':
        price=500;
        break;
        case'P':
        case 'p':
        price=500;
        break;
        case'S':
        case's':
        price=150;
        break;
        deafult:
        printf("Invalid choice:");
    }
    total=price*qty;
    printf("Total Bill Amount = Rs %d",total);
    return 0;


    }
