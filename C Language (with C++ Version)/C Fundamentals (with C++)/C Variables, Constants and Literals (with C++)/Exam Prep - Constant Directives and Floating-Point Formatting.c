/**
 * @file    constant_float_formatting.c
 * @brief   Demonstrates typed constants and floating-point precision formatting.
 * @details Multiplies a double value by a constant and prints rounded results
 *          using precision specifiers.
 */

#include <stdio.h>

int main(void) {
    const double PI = 3.14159;
    double result = 10.0;

    /* [Step 1] Multiply by PI: 10.0 * 3.14159 = 31.4159 */
    result *= PI;

    /* [Step 2] Output rounded values to 1 and 3 decimal places */
    printf("%.1f\n", result);
    printf("%.3f\n", result);

    return 0;
}
