# Problem 59: Maximum Product Rod Cutting

Given a rod of integer length n, cut it into at least two integer pieces to maximize the product of their lengths.<br>
For example:<br>
Input: n = 10<br>
Output: 36 (3 * 3 * 4)<br>
Algorithm:<br>
Let dp[i] store the maximum product obtainable from cutting a rod of length i.<br>
For each length i from 2 to n, try every first cut j from 1 to i / 2.<br>
Compare keeping the remainder uncut (j * (i - j)) against cutting it further (j * dp[i - j]) and keep the max.<br>
Time complexity: O(N^2)<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: n = 10<br>
Output: 36<br>
Case 2:<br>
Input: n = 15<br>
Output: 243<br>
Case 3:<br>
Input: n = 4<br>
Output: 4
