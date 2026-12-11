/**
 * @file    multiline_comment_eval.c
 * @brief   Demonstrates code evaluation with multi-line and inline comments.
 * @details Analyzes how block comments disable multiple statements and why 
 *          placing multiple statements on a single line should be avoided.
 */

#include <stdio.h>

int main(void) {
    int age = 25;

    /*
     * [Trap 1] Multi-line comment disables these operations completely.
     * age += 10;
     * age *= 2;
     */

    /* [Trap 2] Separate multiple statements onto individual lines for clarity */
    age += 5;
    age *= 2;

    /*
     * [Trap 3] This print statement is ignored by the compiler.
     * printf("Age: %d\n", age);
     */

    printf("Result: %d\n", age);

    return 0;
}
