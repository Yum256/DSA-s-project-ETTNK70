# Problem 162: Check if given number is power of 8 or not

Given a 32-bit unsigned integer, check whether it is an exact power of 8.<br>
For example:<br>
Input: n = 512<br>
Output: Yes<br>
Algorithm:<br>
Verify that n is non-zero and has exactly one set bit using (n & (n - 1)) == 0.<br>
Check that the single set bit lies at a bit position divisible by 3 (0, 3, 6, ..., 30).<br>
Apply the constant bitmask 0x49249249 and verify (n & 0x49249249) != 0.<br>
Time complexity: O(1)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: n = 512<br>
Output: n=512 -> Yes<br>
Case 2:<br>
Input: n = 64<br>
Output: n=64 -> Yes<br>
Case 3:<br>
Input: n = 16<br>
Output: n=16 -> No<br>
Case 4:<br>
Input: n = 1<br>
Output: n=1 -> Yes<br>
Case 5:<br>
Input: n = 0<br>
Output: n=0 -> No
