#include <stdio.h>
#include <string.h>
#include "project.h"

#define BUFFER_SIZE 80
#define NUM_INPUT_SIZE 10

void fundamentals(void) {
    indexingStrings();    // V1: Indexing
    measuringStrings();   // V2: Measuring
}

// V1: Indexing Strings
void indexingStrings(void) {
    char buffer1[BUFFER_SIZE];
    char numInput[NUM_INPUT_SIZE];
    size_t position;

    printf("*** Start of Indexing Strings Demo ***\n");

    do {
        printf("Type not empty string (q - to quit):\n");
        fgets(buffer1, BUFFER_SIZE, stdin);
        buffer1[strcspn(buffer1, "\n")] = '\0';

        if (strcmp(buffer1, "q") != 0) {
            printf("Type the character position within the string:\n");
            fgets(numInput, NUM_INPUT_SIZE, stdin);
            numInput[strcspn(numInput, "\n")] = '\0';
            position = atoi(numInput);

            if (position >= strlen(buffer1)) {
                position = strlen(buffer1) - 1;
                printf("Position is too big... reduced to max valid.\n");
            }

            printf("The character found at %zu position is \"%c\"\n", position, buffer1[position]);
        }

    } while (strcmp(buffer1, "q") != 0);

    printf("*** End of Indexing Strings Demo ***\n\n");
}

// V2: Measuring Strings
void measuringStrings(void) {
    char input[BUFFER_SIZE];

    printf("*** Start of Measuring Strings Demo ***\n");

    do {
        printf("Type a string (q - to quit):\n");
        fgets(input, BUFFER_SIZE, stdin);
        input[strcspn(input, "\n")] = '\0';

        if (strcmp(input, "q") != 0) {
            printf("The length of \"%s\" is %zu characters\n", input, strlen(input));
        }

    } while (strcmp(input, "q") != 0);

    printf("*** End of Measuring Strings Demo ***\n\n");
}
