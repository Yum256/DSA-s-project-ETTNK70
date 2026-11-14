# Problem 53: Longest Increasing Subsequence using Dynamic Programming

Given a sequence of integers, find the length of its longest strictly increasing subsequence.<br>
For example:<br>
Input: {10, 22, 9, 33, 21, 50, 41, 60}<br>
Output: 5<br>
Algorithm:<br>
Let dp[i] store the length of the longest increasing subsequence ending at index i.<br>
Initialize every dp[i] = 1.<br>
For each j < i with a[j] < a[i], update dp[i] = max(dp[i], dp[j] + 1), then take the maximum across dp.<br>
Time complexity: O(N^2)<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: {0, 8, 4, 12, 2, 10, 6, 14, 1, 9, 5, 13, 3, 11, 7, 15}<br>
Output: 6<br>
Case 2:<br>
Input: {10, 22, 9, 33, 21, 50, 41, 60}<br>
Output: 5
