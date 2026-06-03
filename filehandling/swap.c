#include <stdio.h>

int main() {
    int arr[100], n, i, pos1, pos2, temp;

    // Input array size and elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Input positions to swap
    printf("Enter two positions to swap (0 to %d): ", n - 1);
    scanf("%d %d", &pos1, &pos2);

    for(int i=0;i<n;i++){
    temp = arr[pos1];
    arr[pos1] = arr[pos2];
    arr[pos2] = temp;}

    // Output the result
    printf("Array after swapping:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
