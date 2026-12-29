/**
 * Problem: Codeforces 546A - Soldier and Bananas
 * Description: Calculate the amount of money a soldier must borrow to buy w bananas,
 *              where the i-th banana costs i * k dollars and he starts with n dollars.
 * Output: Positive integer amount to borrow, or 0 if he already has enough money.
 */

#include <stdio.h>

int main() {
    int k, n, w;

    // Read base banana cost (k), initial money (n), and desired banana count (w)
    scanf("%d %d %d", &k, &n, &w);

    int total_cost = 0;

    // Sum the cost of bananas 1 through w (i = 0 adds 0)
    for (int i = 0; i <= w; i++) {
        total_cost += i * k;
    }

    // Output the shortfall if total cost exceeds available money; otherwise 0
    if (total_cost > n) {
        printf("%d\n", total_cost - n);
    } else {
        printf("0\n");
    }

    return 0;
}
