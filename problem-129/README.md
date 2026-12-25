# Problem 129: Longest Palindromic Substring (Non-DP Space Optimized Solution)

Given a string s, find its longest contiguous palindromic substring using O(1) extra space.<br>
For example:<br>
Input: "bananas"<br>
Output: anana (len=5)<br>
Algorithm:<br>
Treat every index i as a potential odd center (i, i) and even center (i, i + 1).<br>
Expand outward while l >= 0, r < n, and s[l] == s[r].<br>
Track the starting index dau and maximum length dai found so far.<br>
Time complexity: O(N^2)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: "ABDCBCDBDCBBC"<br>
Output: BDCBCDB (len=7)<br>
Case 2:<br>
Input: "bananas"<br>
Output: anana (len=5)
