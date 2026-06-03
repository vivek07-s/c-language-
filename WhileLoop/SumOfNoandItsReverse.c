#include <stdio.h>

int main() {
    int num, reverse = 0, temp, remainder, sum;

    // Taking input from user
    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num; // Store original number in temp variable

    // Reverse the number
    while (temp != 0) {
        remainder = temp % 10;
        reverse = reverse * 10 + remainder;
        temp /= 10;
    }

    // Calculate the sum of the number and its reverse
    sum = num + reverse;

    // Print the result
    printf("Sum of %d and its reverse %d is: %d\n", num, reverse, sum);

    return 0;
}
