#include <stdio.h>

int main() {
    int arr[100] = {1, 2, 3, 4, 5}; 
    int current_size = 5;           
    int element_to_insert = 99;     
    int position = 2;               
    if (position >= 0 && position <= current_size && current_size < 100) {
        for (int i = current_size; i > position; i--) {
            arr[i] = arr[i - 1];
        }
        arr[position] = element_to_insert;
        current_size++;
        printf("Array after insertion:\n");
        for (int i = 0; i < current_size; i++) {
            printf("%d ", arr[i]);
        }
        printf("\n");
    } else {
        printf("Invalid position or array is full.\n");
    }

    return 0;
}
