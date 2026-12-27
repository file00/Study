/**
 * @file    float_formats_io.c
 * @brief   Demonstrates standard and scientific floating-point output formats.
 * @details Reads three double-precision values from standard input and prints
 *          them using fixed-point (`%.2f`) and scientific (`%.2e`) specifiers.
 */

#include <stdio.h>

int main(void) {
    double f1 = 0.0;
    double f2 = 0.0;
    double f3 = 0.0;

    /* 1. Prompt and read three double-precision floating-point numbers */
    printf("Enter three floating-point numbers: ");
    if (scanf("%lf %lf %lf", &f1, &f2, &f3) != 3) {
        fprintf(stderr, "Error: Invalid floating-point input.\n");
        return 1;
    }

    /* 2. Output using standard fixed-point format (2 decimal places) */
    printf("\nStandard Format (%%.2f):\n");
    printf("f1: %.2f\n", f1);
    printf("f2: %.2f\n", f2);
    printf("f3: %.2f\n\n", f3);

    /* 3. Output using scientific notation (2 decimal places) */
    printf("Scientific Notation (%%.2e):\n");
    printf("f1: %.2e\n", f1);
    printf("f2: %.2e\n", f2);
    printf("f3: %.2e\n", f3);

    return 0;
}
