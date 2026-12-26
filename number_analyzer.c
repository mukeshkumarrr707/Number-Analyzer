/*
 * Dynamic Memory Number Analyzer using Pointers (malloc, free)
 * Mini Project - Problem Solving Using C
 *
 * This program dynamically allocates memory for a list of integers,
 * reads the values, and calculates the sum, average, minimum, maximum,
 * even count, and odd count. It releases the allocated memory using free().
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n, i;
    int *numbers;
    long long sum = 0;
    int minimum, maximum;
    int evenCount = 0, oddCount = 0;
    double average;

    printf("===== DYNAMIC MEMORY NUMBER ANALYZER =====\n");

    printf("Enter how many numbers you want to analyze: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid input. Please enter a positive number.\n");
        return 1;
    }

    numbers = (int *)malloc((size_t)n * sizeof(int));

    if (numbers == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("\nEnter %d integer number(s):\n", n);
    for (i = 0; i < n; i++) {
        printf("Number %d: ", i + 1);
        if (scanf("%d", numbers + i) != 1) {
            printf("Invalid number entered. Memory will be released.\n");
            free(numbers);
            return 1;
        }
    }

    minimum = maximum = *(numbers);

    for (i = 0; i < n; i++) {
        int value = *(numbers + i);
        sum += value;

        if (value < minimum)
            minimum = value;
        if (value > maximum)
            maximum = value;

        if (value % 2 == 0)
            evenCount++;
        else
            oddCount++;
    }

    average = (double)sum / n;

    printf("\n========== ANALYSIS RESULT ==========\n");
    printf("Numbers entered : ");
    for (i = 0; i < n; i++)
        printf("%d ", *(numbers + i));

    printf("\nSum             : %lld\n", sum);
    printf("Average         : %.2f\n", average);
    printf("Minimum number  : %d\n", minimum);
    printf("Maximum number  : %d\n", maximum);
    printf("Even numbers    : %d\n", evenCount);
    printf("Odd numbers     : %d\n", oddCount);
    printf("=====================================\n");

    free(numbers);
    numbers = NULL;

    printf("Dynamic memory released successfully.\n");
    return 0;
}
