# Problem 51: Longest Repeated Subsequence problem

Given a string s, find the length of the longest subsequence appearing at least twice without reusing the same character index at the same position.<br>
For example:<br>
Input: "ATACTCGGA"<br>
Output: 4<br>
Algorithm:<br>
Run the standard LCS DP table comparing string s with itself.<br>
Only match characters when s[i - 1] == s[j - 1] AND i != j so indices differ.<br>
Otherwise take max(dp[i - 1][j], dp[i][j - 1]); the answer is dp[n][n].<br>
Time complexity: O(N^2)<br>
Space complexity: O(N^2)<br>
Test set:<br>
Case 1:<br>
Input: "ATACTCGGA"<br>
Output: 4<br>
Case 2:<br>
Input: "AABEBCDD"<br>
Output: 3
