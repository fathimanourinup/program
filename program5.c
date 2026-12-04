#include <stdio.h>

int main() {
    int arr[100]; // Array initialized with a maximum capacity of 100
    int n, i, element, pos;

    // 1. Input the current size of the array
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    // 2. Input the array elements
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // 3. Input the element to insert and its index position
    printf("Enter the element to insert: ");
    scanf("%d", &element);
    printf("Enter the position index (0 to %d): ", n);
    scanf("%d", &pos);

    // 4. Validate the position
    if (pos < 0 || pos > n) {
        printf("Invalid position! Insertion not possible.\n");
    } else {
        // 5. Shift elements to the right to make room for the new element
        for (i = n - 1; i >= pos; i--) {
            arr[i + 1] = arr[i];
        }

        // 6. Insert the element at the specified position
        arr[pos] = element;

        // 7. Increment the size of the array
        n++;

        // 8. Print the updated array
        printf("Array after insertion:\n");
        for (i = 0; i < n; i++) {
            printf("%d \n ", arr[i]);
        }
        printf("\n");
    }

    return 0;
}
