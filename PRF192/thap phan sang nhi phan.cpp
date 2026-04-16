#include <stdio.h>

void convertToBinary(int n) {
    int binaryNum[32]; // Array to store binary digits
    int i = 0;

    if (n == 0) {
        printf("0");
        return;
    }

    // Repeated division by 2
    while (n > 0) {
        binaryNum[i] = n % 2;
        n = n / 2;
        i++;
    }

    // Printing array in reverse order
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", binaryNum[j]);
    }
}

int main() {
    int num;
    printf("Enter a decimal number: ");
    scanf("%d", &num);

    printf("Binary: ");
    convertToBinary(num);
    printf("\n");

    return 0;
}
