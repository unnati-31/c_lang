/**
 * Problem: Codeforces 110A - Nearly Lucky Number
 * Description: Determine if the total count of lucky digits ('4' and '7') in a given
 *              number (up to 10^18) is itself a lucky number (4 or 7).
 * Output: "YES" if nearly lucky, otherwise "NO".
 */

#include <stdio.h>

int main() {
    char s[105];

    // Read the input number as a string to safely handle up to 10^18 without %lld
    scanf("%s", s);

    int lucky_count = 0;

    // Count occurrences of '4' and '7' across all digits
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == '4' || s[i] == '7') {
            lucky_count++;
        }
    }

    // Check if the count of lucky digits is itself a lucky number (4 or 7)
    if (lucky_count == 4 || lucky_count == 7) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }

    return 0;
}
