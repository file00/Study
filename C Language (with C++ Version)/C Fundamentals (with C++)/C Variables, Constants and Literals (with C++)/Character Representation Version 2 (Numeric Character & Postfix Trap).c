/**
 * @file    char_numeric_postfix.c
 * @brief   Demonstrates numeric character arithmetic and postfix increment.
 * @details Separates subtraction from variable increment to avoid side effects
 *          inside arithmetic expressions.
 */

#include <stdio.h>

int main(void) {
    char target = '2';
    int result = 10;

    /* [Step 1] Add ASCII value of '2' (50): 10 + 50 = 60 */
    result += (int)target;

    /* [Trap 1] Separate subtraction (60 - 50 = 10) from incrementing target to '3' */
    result -= (int)target;
    target++;

    /* [Step 2] Output incremented character '3' and integer result 10 */
    printf("%c\n", target);
    printf("%d\n", result);

    return 0;
}
