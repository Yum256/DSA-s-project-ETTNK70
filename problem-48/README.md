# Problem 48: Longest Common Subsequence | Space optimized version

Given two strings, compute the length of their longest common subsequence using only linear extra space.<br>
For example:<br>
Input: "XMJYAUZ", "MZJAWXU"<br>
Output: 4<br>
Algorithm:<br>
Swap the strings if needed so the shorter one defines the array width.<br>
Each DP row only depends on the previous row, so keep two 1D arrays truoc and nay.<br>
Fill nay from left to right and copy it back into truoc after every character of the first string.<br>
Time complexity: O(M * N)<br>
Space complexity: O(min(M, N))<br>
Test set:<br>
Case 1:<br>
Input: "ABCBDAB", "BDCABA"<br>
Output: 4<br>
Case 2:<br>
Input: "XMJYAUZ", "MZJAWXU"<br>
Output: 4
