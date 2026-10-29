# Problem 10: Round up to the next highest power of 2

Given an unsigned integer n, find the smallest power of 2 that is greater than or equal to n.<br>
For example:<br>
Input: n = 20<br>
Output: 32<br>
Algorithm:<br>
Return 1 directly when n is 0 or 1.<br>
Subtract 1 from n so exact powers of 2 do not jump to the next power.<br>
Propagate the highest set bit to all lower positions using OR shifts by 1, 2, 4, 8, and 16.<br>
Add 1 to get the next power of 2.<br>
Time complexity: O(1)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: 20<br>
Output: 32<br>
Case 2:<br>
Input: 128<br>
Output: 128<br>
Case 3:<br>
Input: 0<br>
Output: 1
