/**
 * Problem: Codeforces 266A - Stones on the Table
 * Description: Count the minimum number of stones to remove from a row of n stones
 *              so that no two adjacent stones share the same color ('R', 'G', or 'B').
 * Output: Minimum integer number of removals required.
 */

#include <stdio.h>

int main() {
    int n;
    char str[55];

    // Read the total number of stones (1 <= n <= 50) and the color sequence
    scanf("%d", &n);
    scanf("%s", str);

    int removals = 0;

    // Compare each stone with its immediate right neighbor
    for (int i = 0; i < n - 1; i++) {
        if (str[i] == str[i + 1]) {
            removals++; // Remove one stone whenever two adjacent colors match
        }
    }

    // Print the minimum number of stones to remove
    printf("%d\n", removals);

    return 0;
}
