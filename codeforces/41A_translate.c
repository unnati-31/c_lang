/**
 * Problem: Codeforces 41A - Translation
 * Description: Verify whether string t is the exact reverse of string s.
 * Output: "YES" if t is the reverse of s, otherwise "NO".
 */

#include <stdio.h>
#include <string.h>

int main() {
    char s[105], t[105];

    // Read both input words (max length 100)
    scanf("%s", s);
    scanf("%s", t);

    int len_s = strlen(s);
    int len_t = strlen(t);

    // Strings of different lengths cannot be reverses of each other
    if (len_s != len_t) {
        printf("NO\n");
        return 0;
    }

    int is_reverse = 1;

    // Compare s from front-to-back against t from back-to-front
    for (int i = 0; i < len_s; i++) {
        if (s[i] != t[len_s - i - 1]) {
            is_reverse = 0; // Mismatch found
            break;
        }
    }

    // Print final verdict
    if (is_reverse == 1) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }

    return 0;
}