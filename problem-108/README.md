# Problem 108: Swap two numbers without using third variable | 5 methods

Given two integers a and b, swap their values without using a temporary variable using 5 safe methods.<br>
For example:<br>
Input: a = 10, b = 25<br>
Output: a = 25, b = 10<br>
Algorithm:<br>
Method 1: addition and subtraction.<br>
Method 2: multiplication and division (for non-zero values).<br>
Method 3: three XOR assignments.<br>
Method 4: sum via (a & b) + (a | b) and two's-complement subtraction.<br>
Method 5: three XNOR assignments ~(a ^ b).<br>
Time complexity: O(1)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: a = 10, b = 25<br>
Output: a=25 b=10 for all 5 methods
