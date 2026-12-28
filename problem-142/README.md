# Problem 142: Implementation of KMP Algorithm in C, C++ and Java

Given a text string s and a pattern string p, find all starting indices where p occurs inside s using KMP.<br>
For example:<br>
Input: s = "ABABDABACDABABCABAB", p = "ABABCABAB"<br>
Output: 10<br>
Algorithm:<br>
Precompute the longest proper prefix-suffix table lps[] for pattern p.<br>
Scan text s with pointer i and pattern p with pointer j without moving i backward.<br>
On mismatch with j > 0, jump j = lps[j - 1]; on full match, print i - m and jump j = lps[j - 1].<br>
Time complexity: O(N + M)<br>
Space complexity: O(M)<br>
Test set:<br>
Case 1:<br>
Input: "ABABDABACDABABCABAB", "ABABCABAB"<br>
Output: 10<br>
Case 2:<br>
Input: "ABCABAABCABAC", "CAB"<br>
Output: 2 8
