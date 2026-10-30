# Problem 13: Reverse Bits of a given Integer

Given a 32-bit unsigned integer, reverse the order of all its 32 bits.<br>
For example:<br>
Input: 13 (000...01101)<br>
Output: 2952790016 (10110...000)<br>
Algorithm:<br>
Start with kq = 0 and loop 32 times.<br>
In each step, shift kq left by 1 and copy the least significant bit of n using (n & 1u).<br>
Shift n right by 1 to process the next bit until all 32 bits are reversed.<br>
Time complexity: O(1) (fixed 32 bits)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: 13<br>
Output: 2952790016<br>
Case 2:<br>
Input: 0xF0000001<br>
Output: 2147483663
