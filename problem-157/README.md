# Problem 157: Compute parity of a number using lookup table

Given a 32-bit unsigned integer, determine whether the number of set bits in its binary representation is odd or even using a precomputed lookup table.<br>
For example:<br>
Input: n = 31<br>
Output: Odd<br>
Algorithm:<br>
Precompute a 256-entry lookup table bang where bang[i] = (i & 1) ^ bang[i >> 1].<br>
Fold the 32-bit integer into 16 bits with n ^= n >> 16.<br>
Fold into 8 bits with n ^= n >> 8.<br>
Return bang[n & 0xFF] to obtain the parity in constant time.<br>
Time complexity: O(1) per query after O(256) preprocessing<br>
Space complexity: O(1) (256-byte table)<br>
Test set:<br>
Case 1:<br>
Input: n = 31<br>
Output: n=31 -> Odd<br>
Case 2:<br>
Input: n = 15<br>
Output: n=15 -> Even<br>
Case 3:<br>
Input: n = 127<br>
Output: n=127 -> Odd
