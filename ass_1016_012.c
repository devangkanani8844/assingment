#include <stdio.h>

int sumEvenElements(int arr[], int size) {
    int sum = 0; 
    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 == 0) {
            sum += arr[i]; 
        }
    }
    return sum;
}

int main() {
    int myArray[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int arraySize = sizeof(myArray) / sizeof(myArray[0]);

    int evenSum = sumEvenElements(myArray, arraySize);

    printf("The sum of even elements in the array is: %d\n", evenSum);

    return 0;
}
