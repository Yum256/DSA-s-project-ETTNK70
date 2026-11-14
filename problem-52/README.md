# Problem 52: Shortest Common Supersequence | Introduction & SCS Length

Given two strings a and b, find the length of the shortest string containing both a and b as subsequences.<br>
For example:<br>
Input: "ABCBDAB", "BDCABA"<br>
Output: 9<br>
Algorithm:<br>
Create dp[m + 1][n + 1] where dp[i][j] is the SCS length of prefixes a[0..i-1] and b[0..j-1].<br>
Base cases: dp[0][j] = j and dp[i][0] = i.<br>
If a[i - 1] == b[j - 1], use dp[i - 1][j - 1] + 1; else take 1 + min(dp[i - 1][j], dp[i][j - 1]).<br>
Time complexity: O(M * N)<br>
Space complexity: O(M * N)<br>
Test set:<br>
Case 1:<br>
Input: "ABCBDAB", "BDCABA"<br>
Output: 9<br>
Case 2:<br>
Input: "AGGTAB", "GXTXAYB"<br>
Output: 9
