#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE *file = fopen("input.txt", "r");

    if (file == NULL) {
        fprintf(stderr, "unable to read file\n");
        return EXIT_FAILURE;
    }

    int count = 0;
    int number = 0;
    int prev = 0;
    int has_prev = 0;

    while (fscanf(file, "%d", &number) == 1) {
        if (has_prev && prev < number) {
            count += 1;
        }

        prev = number;
        has_prev = 1;
    }

    fclose(file);

    printf("Count = %d\n", count);

    return EXIT_SUCCESS;
}
