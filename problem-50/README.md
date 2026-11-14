# Problem 50: Longest Palindromic Subsequence using Dynamic Programming

Given a string s, find the length of the longest subsequence of s that reads the same forward and backward.<br>
For example:<br>
Input: "ABBDCACB"<br>
Output: 5<br>
Algorithm:<br>
Let dp[i][j] be the LPS length for substring s[i..j]; every single character has dp[i][i] = 1.<br>
Fill the table by increasing substring length from 2 to n.<br>
If s[i] == s[j], add 2 to dp[i + 1][j - 1]; otherwise take max(dp[i + 1][j], dp[i][j - 1]).<br>
Time complexity: O(N^2)<br>
Space complexity: O(N^2)<br>
Test set:<br>
Case 1:<br>
Input: "ABBDCACB"<br>
Output: 5<br>
Case 2:<br>
Input: "BBABCBCAB"<br>
Output: 7
