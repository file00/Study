/**
 * @file    char_case_arithmetic.c
 * @brief   Demonstrates ASCII case conversion using character arithmetic.
 * @details Converts letter cases via character offset arithmetic without magic
 *          numbers and computes the integer difference between results.
 */

#include <stdio.h>

int main(void) {
    /* Keep original characters separate from converted results */
    const char orig_lower = 'a';
    const char orig_upper = 'F';
    const int case_offset = 'a' - 'A';
    char converted_lower = '\0';
    char converted_upper = '\0';
    int diff = 0;

    /* [Step 1] Convert uppercase 'F' to lowercase 'f' */
    converted_lower = (char)(orig_upper + case_offset);

    /* [Step 2] Convert lowercase 'a' to uppercase 'A' */
    converted_upper = (char)(orig_lower - case_offset);

    /* [Step 3] Calculate integer difference: 102 ('f') - 65 ('A') = 37 */
    diff = (int)converted_lower - (int)converted_upper;

    /* [Step 4] Output converted character and integer difference */
    printf("%c\n", converted_lower);
    printf("%d\n", diff);

    return 0;
}
