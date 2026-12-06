/**
 * @file    variable_tracking.c
 * @brief   Demonstrates variable state tracking and conditional compilation.
 * @details Illustrates how standard comments and preprocessor directives (#if 0)
 *          affect variable execution flow during preprocessing and compilation.
 * @author  Developer Name
 * @date    2026-12-07
 */

#include <stdio.h>

/**
 * @brief  Entry point of the application.
 * @return int Returns 0 upon successful execution.
 */
int main(void) {
    int number1 = 10;
    int number2 = 15;
    int sum = number1 + number2;

    sum = sum + 5;

    /* Temporarily disabled legacy calculation logic for debugging */
#if 0
    sum = sum * 3;
    /* Nested block comment safely disabled inside an #if 0 block */
    sum = sum + 100;
#endif

    sum = sum - 2;

    printf("Result: %d\n", sum);

    return 0;
}
