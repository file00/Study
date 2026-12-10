/**
 * @file    variable_tracking.c
 * @brief   Demonstrates variable state tracking and commented-out code.
 * @details Shows how single-line comments disable assignments and function calls 
 *          during sequential execution.
 */

#include <stdio.h>

int main(void) {
    int age = 25;

    /* [Trap 1] Disabled assignment; ignored by the compiler */
    /* age = 30; */
    age += 5;  /* age becomes 30 */

    /* [Trap 2] Disabled output statement; will not execute */
    /* printf("Age: %d\n", age); */
    age *= 2;  /* age becomes 60 */

    /* [Output] Display final result with a newline */
    printf("Result: %d\n", age);

    return 0;
}
