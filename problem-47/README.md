# Problem 47: Longest Common Subsequence | Introduction & LCS Length

Given two strings a and b, find the length of their longest common subsequence.<br>
For example:<br>
Input: "ABCBDAB", "BDCABA"<br>
Output: 4<br>
Algorithm:<br>
Build a DP table dp[m + 1][n + 1] where dp[i][j] stores the LCS length of prefixes a[0..i-1] and b[0..j-1].<br>
Initialize row 0 and column 0 to 0.<br>
If a[i - 1] == b[j - 1], set dp[i][j] = dp[i - 1][j - 1] + 1; otherwise take max(dp[i - 1][j], dp[i][j - 1]).<br>
Time complexity: O(M * N)<br>
Space complexity: O(M * N)<br>
Test set:<br>
Case 1:<br>
Input: "ABCBDAB", "BDCABA"<br>
Output: 4<br>
Case 2:<br>
Input: "AGGTAB", "GXTXAYB"<br>
Output: 4
