#include <stdio.h>

int main() {
    int i, n;
    float sum = 0, average;

    printf("================================\n");
    printf("Name: Gian R. Cagang\n");
    printf("ID Number: 2025304078\n");
    
    printf("================================\n\n");
    
    printf("Enter how many numbers: ");
    scanf("%d", &n);

    int numbers[n];

    for(i = 0; i < n; i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &numbers[i]);
        sum += numbers[i];
    }
    average = sum / n;

    printf("\n================================\n");
    printf("Sum = %.2f\n", sum);
    printf("Average = %.2f\n", average);

    if (average >= 75) {
        printf("Remarks: Passed\n");
    } else {
        printf("Remarks: Failed\n");
    }
return 0;
}
