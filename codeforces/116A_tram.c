/**
 * Problem: Codeforces 116A - Tram
 * Description: Simulate passenger exits (a) and entries (b) across n tram stops
 *              to find the minimum tram capacity required.
 * Output: Minimum integer capacity needed so the tram never overflows.
 */

#include <stdio.h>

int main() {
    int n;

    // Read the total number of tram stops (2 <= n <= 1000)
    scanf("%d", &n);

    int current = 0;  // Passengers currently inside the tram
    int capacity = 0; // Maximum passengers observed at any stop

    // Process exits and entries at each stop in order
    for (int i = 0; i < n; i++) {
        int a, b;
        scanf("%d %d", &a, &b);

        // Update passenger count: a exit, b enter
        current = current - a + b;

        // Track the peak passenger count
        if (current > capacity) {
            capacity = current;
        }
    }

    // Print the minimum required tram capacity
    printf("%d\n", capacity);

    return 0;
}