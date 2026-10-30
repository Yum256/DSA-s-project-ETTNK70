# Problem 12: Check if given number is power of 4 or not

Given an unsigned integer n, determine whether n is a power of 4.<br>
For example:<br>
Input: n = 16<br>
Output: Yes<br>
Algorithm:<br>
First verify that n is non-zero and has only one set bit using n && !(n & (n - 1)).<br>
A power of 4 always places its single 1 bit at an even bit position (0, 2, 4, ...).<br>
Mask with 0x55555555u to confirm the set bit lies in an even position.<br>
Time complexity: O(1)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: 16<br>
Output: Yes<br>
Case 2:<br>
Input: 8<br>
Output: No<br>
Case 3:<br>
Input: 64<br>
Output: Yes
