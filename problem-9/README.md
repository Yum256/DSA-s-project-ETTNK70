# Problem 9: Find the minimum or maximum of two integers without using branching

Given two integers x and y, find both the minimum and maximum without using if-else or the ternary operator.<br>
For example:<br>
Input: x = 15, y = 9<br>
Output: min = 9, max = 15<br>
Algorithm:<br>
Build a bitmask kt = -(x < y), which becomes -1 (all 1 bits) when x < y and 0 otherwise.<br>
Compute min as y ^ ((x ^ y) & kt): if x < y it reduces to x, else it stays y.<br>
Compute max as x ^ ((x ^ y) & kt): if x < y it reduces to y, else it stays x.<br>
Time complexity: O(1)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: x = 15, y = 9<br>
Output: min=9 max=15<br>
Case 2:<br>
Input: x = -6, y = 4<br>
Output: min=-6 max=4<br>
Case 3:<br>
Input: x = 7, y = 7<br>
Output: min=7 max=7
