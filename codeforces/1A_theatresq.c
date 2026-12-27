/*
 * Problem: Codeforces 1A - Theatre Square
 * Link: https://codeforces.com
 * Approach: Compute the minimum flagstones needed along length (n) and
 *           width (m) independently using integer ceiling division, then
 *           multiply the two counts using 64-bit integers to prevent overflow.
 */

#include <stdio.h>

int main() {
    // Use long long (64-bit) because n, m, a can be up to 10^9
    long long n, m, a;
    scanf("%lld %lld %lld", &n, &m, &a);

    // Ceiling division (x + a - 1) / a rounds up without floating-point errors
    long long tiles_n = (n + a - 1) / a;
    long long tiles_m = (m + a - 1) / a;

    // Total flagstones is the product of flagstones along both dimensions
    long long total_tiles = tiles_n * tiles_m;

    // Output the minimum number of flagstones required
    printf("%lld\n", total_tiles);

    return 0;
}
