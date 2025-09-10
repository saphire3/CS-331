#include <stdio.h>

//assignment 1

int main() {
    int num = 10;
    int *ptr = &num;

    printf("Address of num (using &num): %p\n", (void*)&num);
    printf("Address of num (using ptr): %p\n", (void*)ptr);

    printf("Original value of num: %d\n", num);

    *ptr = 20; 
    printf("New value of num (after modifying via pointer): %d\n", num);

    return 0;
}


//assignment 2
int main() {
    int arr[5] = {1, 2, 3, 4, 5};
    int *ptr = arr;

    printf("Original array values:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d ", *(ptr + i));
    }
    printf("\n");

    for (int i = 0; i < 5; i++) {
        *(ptr + i) = *(ptr + i) * 2; 
    }

    printf("Modified array values (using pointer):\n");
    for (int i = 0; i < 5; i++) {
        printf("%d ", *(ptr + i));
    }
    printf("\n");

    printf("Modified array values (using array name):\n");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

//assignment 3
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 5, y = 10;

    printf("Before swap: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After swap:  x = %d, y = %d\n", x, y);

    return 0;
}

//assignment 4
int main() {
    int num = 42;
    int *ptr = &num;
    int **pptr = &ptr;

    printf("Value of num (direct): %d\n", num);
    printf("Value of num (via pointer): %d\n", *ptr);
    printf("Value of num (via double pointer): %d\n", **pptr);

    return 0;
}

// assignment 5
int main() {
    char str[] = "Hello";
    char *ptr = str;
    int count = 0;

    printf("String printed using pointer:\n");
    while (*ptr != '\0') {
        printf("%c", *ptr);
        ptr++;
    }
    printf("\n");

    // reset pointer to start
    ptr = str;

    // count characters using pointer arithmetic
    while (*ptr != '\0') {
        count++;
        ptr++;
    }

    printf("Number of characters in string: %d\n", count);

    return 0;
}
