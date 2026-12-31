/**
 * Problem: Codeforces 677A - Vanya and Fence
 * Description: Calculate the minimum valid road width for n friends walking past a
 *              fence of height h, where anyone taller than h bends down (width 2)
 *              and everyone else walks upright (width 1).
 * Output: Minimum integer road width required.
 */

#include <stdio.h>

int main() {
    int n, h;

    // Read the number of friends (n) and the fence height (h)
    scanf("%d %d", &n, &h);

    int width = 0;
    int a;

    // Process each friend's height one by one
    for (int i = 0; i < n; i++) {
        scanf("%d", &a);

        // Friends strictly taller than the fence take up width 2; others take width 1
        if (a > h) {
            width += 2;
        } else {
            width += 1;
        }
    }

    // Print the total minimum road width
    printf("%d\n", width);

    return 0;
}