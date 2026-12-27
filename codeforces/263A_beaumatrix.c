/*
 * Problem: Codeforces 263A - Beautiful Matrix
 * Link: https://codeforces.com
 * Approach: Scan the 5x5 matrix to find the 0-based coordinates (r, c)
 *           of the single '1', then compute the Manhattan distance to
 *           the center cell (2, 2).
 */

#include <stdio.h>
#include <stdlib.h>

int main() {
    int val;
    int r = 0, c = 0;
    
    // Scan the 5x5 grid to locate the row and column of '1'
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            scanf("%d", &val);
            if (val == 1) {
                r = i;
                c = j;
            }
        }
    }
    // Calculate minimum swaps using Manhattan distance to center (2, 2)
    int moves = abs(r - 2) + abs(c - 2);

    // Output the minimum number of moves required
    printf("%d\n", moves);

    return 0;
}