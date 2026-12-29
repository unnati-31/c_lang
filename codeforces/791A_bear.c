/**
 * Problem: Codeforces 791A - Bear and Big Brother
 * Description: Find the number of full years until Limak's weight (tripling yearly)
 *              becomes strictly greater than Bob's weight (doubling yearly).
 * Output: Minimum integer number of years required.
 */

#include <stdio.h>

int main() {
    int a, b;

    // Read initial weights of Limak (a) and Bob (b)
    scanf("%d %d", &a, &b);

    int year = 0;

    // Simulate year by year until Limak's weight strictly exceeds Bob's
    while (a <= b) {
        year++;
        a *= 3; // Limak's weight triples each year
        b *= 2; // Bob's weight doubles each year
    }

    // Print the total number of years elapsed
    printf("%d\n", year);

    return 0;
}
