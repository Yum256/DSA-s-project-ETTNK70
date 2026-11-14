# Problem 54: Increasing Subsequence with Maximum Sum

Given a sequence of integers, find the maximum sum of any strictly increasing subsequence.<br>
For example:<br>
Input: {1, 101, 2, 3, 100, 4, 5}<br>
Output: 106<br>
Algorithm:<br>
Define dp[i] as the maximum sum of an increasing subsequence ending at index i.<br>
Initialize dp[i] = a[i].<br>
For every j < i with a[j] < a[i], update dp[i] = max(dp[i], dp[j] + a[i]), and track the overall max.<br>
Time complexity: O(N^2)<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: {0, 8, 4, 12, 2, 10, 6, 14, 1, 9, 5, 13, 3, 11}<br>
Output: 34<br>
Case 2:<br>
Input: {1, 101, 2, 3, 100, 4, 5}<br>
Output: 106
