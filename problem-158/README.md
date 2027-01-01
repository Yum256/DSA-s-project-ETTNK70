# Problem 158: Multiply 16-bit integers using 8-bit multiplier

Given two 16-bit unsigned integers, compute their 32-bit product using only an 8-bit multiplier.<br>
For example:<br>
Input: a = 1234, b = 5678<br>
Output: 7006652<br>
Algorithm:<br>
Split a into high byte a_cao = a >> 8 and low byte a_thap = a & 0xFF, and do the same for b.<br>
Compute the four 8-bit products p1 = a_cao * b_cao, p2 = a_cao * b_thap, p3 = a_thap * b_cao, and p4 = a_thap * b_thap.<br>
Combine the partial products as (p1 << 16) + ((p2 + p3) << 8) + p4 in 32-bit unsigned arithmetic.<br>
Time complexity: O(1)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: a = 1234, b = 5678<br>
Output: 1234 * 5678 = 7006652<br>
Case 2:<br>
Input: a = 65535, b = 65535<br>
Output: 65535 * 65535 = 4294836225<br>
Case 3:<br>
Input: a = 256, b = 256<br>
Output: 256 * 256 = 65536
