#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr = NULL;
    int size = 0;
    int temp;
    
    printf("Enter integers (non-integer input to stop):\n");
    while (printf("Enter Element Number %d: ", size + 1), 
           scanf("%d", &temp) == 1) {
        
        int *new_arr = realloc(arr, sizeof(int) * (size + 1));
        if (!new_arr) {
            free(arr);
            printf("Memory allocation failed!\n");
            return 1;
        }
        arr = new_arr;
        arr[size] = temp;
        size++;
    }
    for (int i = 1; i < size; i++) {
        int num = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > num) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = num;
    }
    printf("\nSorted array:\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
        free(arr);
    return 0;
}
