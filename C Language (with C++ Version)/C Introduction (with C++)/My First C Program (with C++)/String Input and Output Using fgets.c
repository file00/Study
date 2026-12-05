/*
 * Title: String Input and Output Using fgets
 * Description: Demonstrates safe string input handling and newline retention.
 */
#include <stdio.h>

int main(void) {
    char greeting[50]; // Max 49 chars + null terminator ('\0')

    printf("Input: ");

    /*
     * fgets(buffer, size, stream)
     * - Reads up to (size - 1) characters safely to prevent buffer overflow.
     * - Exam Trap: Retains the trailing newline ('\n') before '\0' if space permits.
     */
    fgets(greeting, sizeof(greeting), stdin);

    printf("Result: %s", greeting);

    return 0;
}
