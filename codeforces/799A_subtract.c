/**
 * Problem: Codeforces 977A - Wrong Subtraction
 * Description: Perform k subtraction steps on integer n: subtract 1 if the last
 *              digit is non-zero, or divide by 10 if the last digit is 0.
 * Output: Resulting integer after k operations.
 */

#include <stdio.h>

int main() {
    int n, k;

    // Read the initial integer n (2 <= n <= 10^9) and step count k (1 <= k <= 50)
    scanf("%d %d", &n, &k);

    // Repeat Tanya's subtraction rule k times
    for (int i = 0; i < k; i++) {
        if (n % 10 != 0) {
            n--;     // Last digit is non-zero: decrease by 1
        } else {
            n /= 10; // Last digit is zero: remove trailing zero
        }
    }

    // Print the final value of n
    printf("%d\n", n);

    return 0;
}
