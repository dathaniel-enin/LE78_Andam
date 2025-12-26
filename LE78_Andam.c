#include <stdio.h>
#include <string.h>

int main() {
    int n, i;

    /* -------- Part 1: Finding the Largest Element -------- */
    printf("Enter number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int largest = arr[0];
    for (i = 1; i < n; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    printf("The largest element in the array is: %d\n\n", largest);

    /* -------- Part 2: Counting the Number of Vowels -------- */
    char str[100];
    int count = 0;

    printf("Enter a string: ");
    getchar(); // clear newline from buffer
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++) {
        char ch = str[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' ||
            ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' ||
            ch == 'O' || ch == 'U') {
            count++;
        }
    }

    printf("The number of vowels in the string is: %d\n", count);

    return 0;
}
