# Problem 8: Brian Kernighan’s Algorithm to count set bits in an integer

Given a non-negative integer, count the number of 1 bits in its binary representation.<br>
For example:<br>
Input: n = 29 (11101)<br>
Output: 4<br>
Algorithm:<br>
Repeat while n is not 0.<br>
Each step runs n = n & (n - 1), which clears the rightmost set bit of n.<br>
Increase the counter once per iteration until all set bits are cleared.<br>
Time complexity: O(K) where K is the number of set bits<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: 29<br>
Output: 4<br>
Case 2:<br>
Input: 0<br>
Output: 0<br>
Case 3:<br>
Input: 255<br>
Output: 8
