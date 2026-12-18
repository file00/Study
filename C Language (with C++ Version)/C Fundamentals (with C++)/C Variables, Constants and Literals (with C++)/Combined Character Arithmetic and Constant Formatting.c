/**
 * @file    mixed_arithmetic_formatting.c
 * @brief   Demonstrates character arithmetic, constants, and float formatting.
 * @details Uses explicit type casts for mixed-type arithmetic and formats
 *          floating-point output to two decimal places.
 */

#include <stdio.h>

int main(void) {
    const double BONUS = 1.567;
    int score = 100;
    char grade = 'A';
    double final_score = 0.0;

    /* [Step 1] Advance 'A' (65) by 3 to 'D' (68) */
    grade = (char)(grade + 3);

    /* [Step 2] Compute mixed-type sum: 100 + 68 + 1.567 = 169.567 */
    final_score = (double)score + (double)grade + BONUS;

    /* [Step 3] Output character 'D' and rounded double 169.57 */
    printf("%c\n", grade);
    printf("%.2f\n", final_score);

    return 0;
}
