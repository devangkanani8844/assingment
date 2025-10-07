#include <stdio.h>
void insertElement(int arr[], int *size, int position, int value) 
{
    if (position < 0 || position > *size)
    {
        printf("Invalid position for insertion.\n");
        return;
    }
    for (int i = *size; i > position; i--) 
    {
        arr[i] = arr[i - 1];
    }
    arr[position] = value;
    (*size)++;
}

int main() {
    int arr[100] = {10, 20, 30, 40, 50}; 
    int size = 5;                        
    int position = 2;                    
    int value = 25;                      
    printf("Original array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    insertElement(arr, &size, position, value);
    printf("Array after insertion: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
