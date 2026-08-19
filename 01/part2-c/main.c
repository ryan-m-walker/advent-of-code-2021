#include <stdio.h>
#include <stdlib.h>

#define WINDOW 3

int main(void) {
    FILE *file = fopen("input.txt", "r");

    if (file == NULL) {
        fprintf(stderr, "unable to read file\n");
        return EXIT_FAILURE;
    }

    int count = 0;
    int number = 0;
    int read = 0;
    int window[WINDOW] = {0};
    int last_sum = 0;
    int has_last_sum = 0;

    while (fscanf(file, "%d", &number) == 1) {
        window[read % WINDOW] = number;
        read += 1;

        if (read < WINDOW) {
            continue;
        }

        int sum = window[0] + window[1] + window[2];

        if (has_last_sum && last_sum < sum) {
            count += 1;
        }

        last_sum = sum;
        has_last_sum = 1;
    }

    fclose(file);

    printf("Count = %d\n", count);

    return EXIT_SUCCESS;
}
