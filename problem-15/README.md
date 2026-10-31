# Problem 15: Add binary representation of two integers

Given two unsigned integers, add their binary representations using bitwise operations and print the sum in binary.<br>
For example:<br>
Input: x = 13 (00001101), y = 11 (00001011)<br>
Output: 00011000 (24)<br>
Algorithm:<br>
Use the binary adder rule inside a loop while carry y is non-zero.<br>
Compute the sum without carry as x ^ y, and the carry bits as (x & y) << 1.<br>
Replace x with the partial sum and y with the carry until no carry remains, then print 8 bits.<br>
Time complexity: O(B) where B is the bit width<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: 13 and 11<br>
Output: 00011000 (24)<br>
Case 2:<br>
Input: 19 and 7<br>
Output: 00011010 (26)
