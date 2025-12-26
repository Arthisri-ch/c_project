#include <stdio.h>

int main() {
    int arr[5];
    int sum = 0;

    // Read array elements
    for (int i = 0; i < 5; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    // Calculate sum
    for (int i = 0; i < 5; i++) {
        sum = sum + arr[i];
    }

    // Print sum
    printf("Sum of all elements = %d\n", sum);

    return 0;
}
