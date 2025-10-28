#include <stdio.h>
#define MAX_ARRAY_SIZE 256  // Full ASCII range

void fill_array(int* array, char* str) {
    int index = 0;

    while (str[index] != '\0') {
        if (str[index] != ' ') {  // Skip spaces
            array[(unsigned char)str[index]] += 1;
        }
        index += 1;  // Always increment
    }
}

void print_array(int* array) {
    for (int i = 0; i < MAX_ARRAY_SIZE; i++) {
        if (array[i] > 0) {
            printf("%c:%d\n", i, array[i]);
        }
    }
}

int main(int argc, char **argv) {
    int array[MAX_ARRAY_SIZE] = {0};

    for (int i = 1; i < argc; i++) {
        fill_array(array, argv[i]);
    }

    print_array(array);
    return 0;
}
