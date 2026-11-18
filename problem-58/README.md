# Problem 58: Find all N-digit binary strings without any consecutive 1’s

Given an integer N, count and print all N-digit binary strings that do not contain two adjacent 1s.<br>
For example:<br>
Input: N = 4<br>
Output: 8 valid binary strings<br>
Algorithm:<br>
Use DP tracking d0 (strings ending in 0) and d1 (strings ending in 1), starting at d0 = d1 = 1 for N = 1.<br>
At each step, next d0 = d0 + d1 and next d1 = d0 (a 1 can only follow a 0).<br>
For small N, recurse placing '0' always and '1' only when the previous digit was '0' to print every string.<br>
Time complexity: O(N) to count, O(N * F(N)) to print<br>
Space complexity: O(1) to count, O(N) to print<br>
Test set:<br>
Case 1:<br>
Input: N = 4<br>
Output: count = 8 (all 8 strings printed)<br>
Case 2:<br>
Input: N = 5<br>
Output: count = 13 (all 13 strings printed)
