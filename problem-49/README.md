# Problem 49: Longest Common Substring problem

Given two strings, find the longest contiguous substring common to both strings and its length.<br>
For example:<br>
Input: "ABABC", "BABCA"<br>
Output: BABC (len=4)<br>
Algorithm:<br>
Maintain dp[i][j] as the length of the longest common suffix of prefixes a[0..i-1] and b[0..j-1].<br>
When a[i - 1] == b[j - 1], set dp[i][j] = dp[i - 1][j - 1] + 1 and track the maximum length and ending index.<br>
Otherwise leave dp[i][j] = 0 since substrings must stay contiguous.<br>
Time complexity: O(M * N)<br>
Space complexity: O(M * N)<br>
Test set:<br>
Case 1:<br>
Input: "ABABC", "BABCA"<br>
Output: BABC (len=4)<br>
Case 2:<br>
Input: "zxabcdezy", "yzabcdezx"<br>
Output: abcdez (len=6)
