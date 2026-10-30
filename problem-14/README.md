# Problem 14: Swap two bits at given position in an integer

Given an unsigned integer n and two 0-based bit positions p and q, swap the bits at positions p and q.<br>
For example:<br>
Input: n = 31 (0011111), p = 2, q = 6<br>
Output: 91 (1011011)<br>
Algorithm:<br>
Extract bit p as (n >> p) & 1 and bit q as (n >> q) & 1.<br>
If the two bits are equal, nothing changes.<br>
If they differ, toggle both positions using XOR with (1u << p) and (1u << q).<br>
Time complexity: O(1)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: n = 31, p = 2, q = 6<br>
Output: 91<br>
Case 2:<br>
Input: n = 10, p = 0, q = 1<br>
Output: 9
