/**
 * Problem: Codeforces 59A - Word
 * Description: Convert a mixed-case word to all uppercase if uppercase letters
 *              strictly outnumber lowercase letters; otherwise convert to all lowercase.
 * Output: The case-normalized word.
 */

#include <stdio.h>

int main() {
    char str[105];

    // Read the input word (max length 100 per problem constraints)
    scanf("%s", str);

    int upper = 0, lower = 0;

    // Count uppercase and lowercase characters in the string
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            upper++;
        } else {
            lower++;
        }
    }

    // Convert to all uppercase only when uppercase count is strictly greater
    if (upper > lower) {
        for (int i = 0; str[i] != '\0'; i++) {
            if (str[i] >= 'a' && str[i] <= 'z') {
                str[i] -= 32; // Shift ASCII value from lowercase to uppercase
            }
        }
    } else {
        // Otherwise (lower > upper or equal), convert to all lowercase
        for (int i = 0; str[i] != '\0'; i++) {
            if (str[i] >= 'A' && str[i] <= 'Z') {
                str[i] += 32; // Shift ASCII value from uppercase to lowercase
            }
        }
    }

    // Print the transformed word
    printf("%s\n", str);

    return 0;
}
