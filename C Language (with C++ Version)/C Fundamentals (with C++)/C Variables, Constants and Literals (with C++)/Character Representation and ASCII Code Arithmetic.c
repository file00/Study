/**
 * @file    char_ascii_arithmetic.c
 * @brief   Demonstrates character representation and ASCII code arithmetic.
 * @details Uses explicit casts for char-to-int arithmetic and separates
 *          variables when their roles change.
 */

#include <stdio.h>

int main(void) {
    int age = 25;
    char ch = 'a';
    const char output_char = 'A';

    /* [Step 1] Advance 'a' (97) by 2 to 'c' (99), then add to age (124) */
    ch = (char)(ch + 2);
    age += (int)ch;

    /* [Step 2] Output final character 'A' and integer sum 124 */
    printf("%c\n", output_char);
    printf("%d\n", age);

    return 0;
}
