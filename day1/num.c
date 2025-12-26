#include<stdio.h>
#include<limits.h>
#include<float.h>

int main(){
    int num=100;
    printf("The integer value:%d",num);
    printf("Min;%d\n",INT_MIN);
    printf("Max;%d\n",INT_MAX);

    float a=12.444;
    printf("The float value:%f",a);
    printf("Min:%d\n",FLT_MIN);
    printf("Max:%d\n",FLT_MAX);

    double b=14.900000;
    printf("double value:%lf",b);
    printf("Min:%zu\n",DBL_MIN);
    printf("Max:%zu\n",DBL_MAX);

      
    char c='A';
    printf("Charcter value %c",c);
    printf("Min;%d\n",CHAR_MIN);
    printf("Max;%d\n",CHAR_MAX);
     
    
    return 0;
}