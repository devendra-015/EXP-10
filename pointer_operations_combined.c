#include <stdio.h>

int main() {
    // ----------- PART 1: ADD TWO NUMBERS USING POINTERS -----------
    int a, b, sum;
    int *p1, *p2;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    p1 = &a;
    p2 = &b;

    sum = *p1 + *p2;
    printf("\nSum of the two numbers = %d\n", sum);

    // ----------- PART 2: PRINT ARRAY IN REVERSE USING POINTERS -----------
    int n;
    printf("\nEnter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];
    int *ptr = arr;

    printf("Enter %d elements:\n", n);
    for(int i = 0; i < n; i++) {
        scanf("%d", ptr + i);
    }

    printf("\nArray elements in reverse order:\n");
    for(int i = n - 1; i >= 0; i--) {
        printf("%d ", *(ptr + i));
    }
    printf("\n");

    return 0;
}
