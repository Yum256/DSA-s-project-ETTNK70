# Problem 16: Circular shift on binary representation of an integer by k positions

Given a 32-bit unsigned integer n and an integer k, perform left and right circular bit shifts by k positions.<br>
For example:<br>
Input: n = 127, k = 3<br>
Output: Left = 1016, Right = 3758096399<br>
Algorithm:<br>
Reduce k modulo 32 so shifts stay within the 32-bit width; return n directly if k == 0.<br>
For left rotation, shift n left by k and OR it with the wrapped top bits (n >> (32 - k)).<br>
For right rotation, shift n right by k and OR it with the wrapped low bits (n << (32 - k)).<br>
Time complexity: O(1)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: n = 127, k = 3<br>
Output: Left = 1016, Right = 3758096399<br>
Case 2:<br>
Input: n = 127, k = 32<br>
Output: Left = 127, Right = 127
