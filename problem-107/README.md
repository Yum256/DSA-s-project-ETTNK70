# Problem 107: Add two numbers without using addition operator | 4 methods

Given two integers x and y, compute x + y without using the '+' operator using 4 different approaches.<br>
For example:<br>
Input: x = 17, y = 25<br>
Output: 42<br>
Algorithm:<br>
Method 1: iterative bitwise full-adder using XOR for sum and (x & y) << 1 for carry.<br>
Method 2: recursive version of the same bitwise XOR/carry step.<br>
Method 3: double subtraction x - (-y).<br>
Method 4: repeatedly increment x while decrementing y toward 0.<br>
Time complexity: O(1) for methods 1-3 (32-bit int), O(|y|) for method 4<br>
Space complexity: O(1) (O(B) recursion stack for method 2)<br>
Test set:<br>
Case 1:<br>
Input: x = 17, y = 25<br>
Output: 42 for all 4 methods
