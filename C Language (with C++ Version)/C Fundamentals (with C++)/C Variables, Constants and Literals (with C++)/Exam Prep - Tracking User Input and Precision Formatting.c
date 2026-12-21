/**
 * @file    float_input_precision.c
 * @brief   Demonstrates double input reading and precision output formatting.
 * @details Validates floating-point input, performs explicit type conversion
 *          with a character literal, and prints the rounded result.
 */

#ifdef _MSC_VER
#define _CRT_SECURE_NO_WARNINGS
#endif

#include <stdio.h>

int main(void) {
    double input_val = 0.0;
    const char code = 'B';
    double result = 0.0;

    /* [Step 1] Read a double-precision float and validate input count */
    if (scanf("%lf", &input_val) != 1) {
        return 1;
    }

    /* [Step 2] Add ASCII value of 'B' (66) to input: 3.14159 + 66 = 69.14159 */
    result = input_val + (double)code;

    /* [Step 3] Output character and double rounded to 3 decimal places */
    printf("Code: %c\n", code);
    printf("Result: %.3f\n", result);

    return 0;
}
