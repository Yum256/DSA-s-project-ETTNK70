# Problem 160: Check if adjacent bits are set in binary representation of a given number

Given a non-negative integer, determine whether its binary representation contains any two consecutive 1 bits.<br>
For example:<br>
Input: n = 67 (1000011)<br>
Output: Yes<br>
Algorithm:<br>
Shift n right by 1 bit so every bit aligns with its immediate neighbor.<br>
Compute the bitwise AND of n and (n >> 1).<br>
If the result is non-zero, at least one pair of adjacent bits is set; otherwise no adjacent bits are set.<br>
Time complexity: O(1)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: n = 67<br>
Output: n=67 -> Yes<br>
Case 2:<br>
Input: n = 42<br>
Output: n=42 -> No<br>
Case 3:<br>
Input: n = 0<br>
Output: n=0 -> No
