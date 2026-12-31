/**
 * Problem: Codeforces 734A - Anton and Danik
 * Description: Count game wins for Anton ('A') and Danik ('D') over n chess games
 *              and determine the overall winner or if they tied.
 * Output: "Anton", "Danik", or "Friendship".
 */

#include <stdio.h>

int main() {
    int n;
    char s[100005];

    // Read the total number of games (1 <= n <= 100,000) and the outcome string
    scanf("%d", &n);
    scanf("%s", s);

    int anton = 0, danik = 0;

    // Tally wins for Anton and Danik across all n games
    for (int i = 0; i < n; i++) {
        if (s[i] == 'A') {
            anton++;
        } else {
            danik++;
        }
    }

    // Compare total wins and print the result
    if (anton > danik) {
        printf("Anton\n");
    } else if (danik > anton) {
        printf("Danik\n");
    } else {
        printf("Friendship\n");
    }

    return 0;
}
