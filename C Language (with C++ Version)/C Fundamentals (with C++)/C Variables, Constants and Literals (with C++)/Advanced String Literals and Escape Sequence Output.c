/**
 * @file    string_literal_escapes.c
 * @brief   Demonstrates escaped string literals and pointer offset output.
 * @details Covers escaped double quotes (`\"`), literal backslashes (`\\n`),
 *          and pointer arithmetic on a read-only string literal.
 */

#include <stdio.h>

int main(void) {
    /* Always qualify string literal pointers with const to prevent mutation */
    const char *ptr = "ABCDEF";

    /* [Step 1] String literal containing escaped double quotes */
    printf("\"good\"\n");

    /* [Step 2] Print literal backslash followed by 'n', then a real newline */
    printf("Earth is round\\n\n");

    /* [Step 3] Offset pointer by 3 bytes to start output at 'D' */
    printf("%s\n", ptr + 3);

    return 0;
}
