# Problem 11: Round up to the previous power of 2

Given an unsigned integer n, find the largest power of 2 that is less than or equal to n.<br>
For example:<br>
Input: n = 20<br>
Output: 16<br>
Algorithm:<br>
If n is 0, keep the result as 0.<br>
Spread the most significant set bit to every bit on its right with OR shifts by 1, 2, 4, 8, and 16.<br>
Subtract (n >> 1) from n so only the highest set bit remains.<br>
Time complexity: O(1)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: 20<br>
Output: 16<br>
Case 2:<br>
Input: 64<br>
Output: 64<br>
Case 3:<br>
Input: 127<br>
Output: 64
