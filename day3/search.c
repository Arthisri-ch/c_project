#include<stdio.h>
int main(){
    int arr[5];
    int key,found = 0;
    for(int i =0;i<5;i++);
        printf("Enter the element poistion %d:",i+1);
        scanf("%d",&arr[i]);
        printf("Enter the elements to search %d:");
        scanf("%d",&key);
        for(int i =0;i<5;i++);
            if(arr[i]==key){
                printf("Element found at poistion %d:",i+1);
                found=1;
                break;
            }
        }
        if ( found == 0){
            printf("element not found");
        }
        return 0;


