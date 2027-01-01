# Problem 159: Swap Adjacent Bits of a Number

Given a 32-bit unsigned integer, swap every pair of adjacent bits (even-indexed bits with odd-indexed bits).<br>
For example:<br>
Input: n = 23 (10111)<br>
Output: 43 (101011)<br>
Algorithm:<br>
Extract all odd-positioned bits using the mask 0xAAAAAAAA and shift them right by 1.<br>
Extract all even-positioned bits using the mask 0x55555555 and shift them left by 1.<br>
Combine both shifted masks with bitwise OR to produce the swapped integer.<br>
Time complexity: O(1)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: n = 23<br>
Output: n=23 -> 43<br>
Case 2:<br>
Input: n = 761622921<br>
Output: n=761622921 -> 513454662<br>
Case 3:<br>
Input: n = 2<br>
Output: n=2 -> 1
