/*
 * Problem: Codeforces 158A - Next Round
 * Link: https://codeforces.com
 * Approach: Store all participant scores, determine the k-th place score
 *           as the cutoff threshold, and count participants who meet or
 *           exceed the threshold with a positive score.


*/
#include <stdio.h>

int main() {
 int n,k;
 // Read total number of participants (n) and the cutoff rank (k)
 scanf("%d %d", &n, &k);
 int arr[50];
 for(int i = 0; i < n; i++) {
    scanf("%d", &arr[i]);
 }
 
 // Get the score of the k-th place finisher (adjusting for 0-based indexing)
 int threshold = arr[k - 1];
 int count = 0;
// Count participants who match/beat the cutoff AND have a positive score
 for(int i = 0; i < n; i++) {
    if(arr[i] >= threshold && arr[i] > 0) {
        count++;
    } 
 }
 printf("%d", count);
 return 0;
}