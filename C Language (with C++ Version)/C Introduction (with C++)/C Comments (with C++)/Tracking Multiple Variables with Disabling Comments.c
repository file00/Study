/**
 * @file    comment_traps.c
 * @brief   Demonstrates variable tracking and comment-based code disabling.
 * @details Analyzes multi-line, inline block, and single-line comments 
 *          commonly used as traps in C programming exams.
 */

#include <stdio.h>

int main(void) {
    /* Declare one variable per line for better readability */
    int number1 = 10;
    int number2 = 15;
    int result = 0;

    /* 
     * [Trap 1] Deprecated logic - Entirely blocked by multi-line comment
     * number1 = 20;
     * result = number1 * number2; 
     */

    /* [Trap 2] Inline block comment placed inside an expression (Avoid in production) */
    number2 = 5 /* + 30 */;

    /* [Step 1] Actual calculation performed by the CPU */
    result = number1 * number2;

    /* [Trap 3] Single-line comment disabling an overwrite operation */
    /* result = result + 100; */

    printf("Result: %d\n", result);

    return 0;
}
