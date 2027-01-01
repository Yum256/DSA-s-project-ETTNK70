# Problem 161: Conditionally negate a value without branching

Given an integer n and a boolean flag (0 or 1), negate n when flag is 1 and keep n unchanged when flag is 0 without using any conditional branches.<br>
For example:<br>
Input: n = 8, flag = 1<br>
Output: -8<br>
Algorithm:<br>
Build an all-1s mask when flag is 1 or an all-0s mask when flag is 0 using mat_na = 0u - (unsigned int)co.<br>
XOR n with mat_na to invert all bits only when flag is 1.<br>
Add flag to complete two's complement negation when flag is 1 while leaving n unchanged when flag is 0.<br>
Time complexity: O(1)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: n = 8, flag = 1<br>
Output: n=8, flag=1 -> -8<br>
Case 2:<br>
Input: n = 8, flag = 0<br>
Output: n=8, flag=0 -> 8<br>
Case 3:<br>
Input: n = -15, flag = 1<br>
Output: n=-15, flag=1 -> 15<br>
Case 4:<br>
Input: n = -15, flag = 0<br>
Output: n=-15, flag=0 -> -15
