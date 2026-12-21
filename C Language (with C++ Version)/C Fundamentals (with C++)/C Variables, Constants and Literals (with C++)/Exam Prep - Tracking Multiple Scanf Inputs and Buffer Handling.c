/**
 * @file    multiple_scanf_buffer.c
 * @brief   Demonstrates sequential scanf inputs with whitespace buffer handling.
 * @details Reads an integer and a character safely, applies ASCII offset
 *          arithmetic, and outputs the updated values.
 */

#ifdef _MSC_VER
#define _CRT_SECURE_NO_WARNINGS
#endif

#include <stdio.h>

int main(void) {
    int age = 0;
    char ch = '\0';

    /* [Step 1] Read integer input and validate return count */
    if (scanf("%d", &age) != 1) {
        return 1;
    }

    /* [Step 2] Leading space skips leftover whitespace/newlines in stdin */
    if (scanf(" %c", &ch) != 1) {
        return 1;
    }

    /* [Step 3] Advance character by 5 ('a' -> 'f') and add 10 to age */
    ch = (char)(ch + 5);
    age += 10;

    /* [Step 4] Output final character and integer values */
    printf("%c\n", ch);
    printf("%d\n", age);

    return 0;
}
