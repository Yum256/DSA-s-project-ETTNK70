# Problem 45: Division of Two Numbers using Binary Search Algorithm

Given two numbers x and y (y != 0), compute x / y using binary search without the division operator.<br>
For example:<br>
Input: x = 22, y = 7<br>
Output: 3.142857<br>
Algorithm:<br>
Save the output sign and convert both x and y to non-negative values.<br>
Binary search the quotient inside [0, x] (or [0, 1] if x < 1) for 100 iterations.<br>
If mid * y < x move the left bound up, otherwise move the right bound down, then apply the sign.<br>
Time complexity: O(log(precision))<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: 22, 7<br>
Output: 3.142857<br>
Case 2:<br>
Input: -15, 4<br>
Output: -3.750000<br>
Case 3:<br>
Input: 10, -2<br>
Output: -5.000000
