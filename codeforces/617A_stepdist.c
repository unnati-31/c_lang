/**
 * Problem: Codeforces 617A - Elephant
 * Description: Calculate the minimum number of steps (each of size 1 to 5)
 *              needed to reach coordinate x starting from 0.
 * Output: Minimum integer number of steps.
 */

#include <stdio.h>

int main() {
    int x;

    // Read the friend's house coordinate (1 <= x <= 1,000,000)
    scanf("%d", &x);

    // Greedily take as many 5-unit steps as possible
    int steps = x / 5;

    // Any remaining distance (1, 2, 3, or 4) can be covered in 1 extra step
    if (x % 5 != 0) {
        steps++;
    }

    // Print the minimum number of steps required
    printf("%d\n", steps);

    return 0;
}
