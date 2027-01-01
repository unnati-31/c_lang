/**
 * Problem: Codeforces 271A - Beautiful Year
 * Description: Find the minimum year strictly greater than the given year y
 *              such that all four of its digits are distinct.
 * Output: Next beautiful year integer.
 */

#include <stdio.h>

int main() {
    int y;

    // Read the starting year (1000 <= y <= 9000)
    scanf("%d", &y);

    // Increment year by year until all four digits are unique
    while (1) {
        y++;

        // Extract thousands, hundreds, tens, and ones digits
        int d1 = y / 1000;
        int d2 = (y / 100) % 10;
        int d3 = (y / 10) % 10;
        int d4 = y % 10;

        // Check all 6 pairs of digits for uniqueness
        if (d1 != d2 && d1 != d3 && d1 != d4 && d2 != d3 && d2 != d4 && d3 != d4) {
            printf("%d\n", y);
            break; // Exit immediately once the smallest valid year is found
        }
    }

    return 0;
}