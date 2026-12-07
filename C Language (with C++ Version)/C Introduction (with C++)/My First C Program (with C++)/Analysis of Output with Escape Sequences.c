/**
 * @file    escape_sequences.c
 * @brief   Demonstrates console output formatting using escape sequences.
 * @details Illustrates line continuity without newline characters and 
 *          cursor alignment using horizontal tabs (`\t`).
 * @author  Developer Name
 * @date    2026-12-07
 */

#include <stdio.h>

/**
 * @brief  Entry point of the application.
 * @return int Returns 0 upon successful execution.
 */
int main(void) {
    /* Intentionally omit '\n' to concatenate the next output on the same line */
    printf("I love C Language!!");
    printf("Hello,\tWorld!\n");
    printf("Welcome to Exam\n");

    return 0;
}
