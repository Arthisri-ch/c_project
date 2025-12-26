#include <stdio.h>

int main() {
    int num;

    // Read input
    scanf("%d", &num);

    // Check even or odd
    if (num % 2 == 0)
        printf("1");
    else
        printf("0");

    return 0;
}