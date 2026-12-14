/**
 * @file    char_io.c
 * @brief   Demonstrates standard character input and output in C.
 * @details Prompts the user for a single character, reads it safely from 
 *          standard input, and echoes it back to the console.
 */

#include <stdio.h>

int main(void) {
    /* Initialize variable to null character to prevent garbage values */
    char input = '\0';

    /* Prompt the user to enter a character */
    printf("Please enter any character: ");

    /* Read a single character; leading space skips leftover whitespace/newlines */
    if (scanf(" %c", &input) != 1) {
        fprintf(stderr, "Error: Failed to read character input.\n");
        return 1;
    }

    /* Print the entered character back to the console */
    printf("\nYou entered: '%c'\n", input);

    return 0;
}
