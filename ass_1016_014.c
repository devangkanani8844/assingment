#include <stdio.h>

void delete_element_by_index(int arr[], int *size, int index) 
{
    if (index < 0 || index >= *size) 
    {
        printf("Invalid index for deletion.\n");
        return;
    }
    for (int i = index; i < *size - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*size)--;
}

int main() {
    int arr[100] = {10, 20, 30, 40, 50};
    int size = 5; 
    int index_to_delete = 2; 
    printf("Original array: ");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    delete_element_by_index(arr, &size, index_to_delete);

    printf("Array after deletion: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
