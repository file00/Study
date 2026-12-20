/**
 * @file    integer_radix_literals.c
 * @brief   Demonstrates decimal, octal, and hexadecimal integer literals.
 * @details Evaluates mixed-radix integer addition and prints the converted
 *          decimal values using standard formatting.
 */

#include <stdio.h>

int main(void) {
    /* Note: Octal literals (leading '0') are avoided in production (MISRA C) */
    int decimal_val = 22;
    int octal_val = 021;
    int hex_val = 0x2A;
    int result = 0;

    /* [Step 1] Sum mixed-radix literals: 22 + 17 + 42 = 81 */
    result = decimal_val + octal_val + hex_val;

    /* [Step 2] Output converted octal value and total sum in decimal */
    printf("Octal as Dec: %d\n", octal_val);
    printf("Result: %d\n", result);

    return 0;
}
