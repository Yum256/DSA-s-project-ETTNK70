# Problem 124: Check if given expression is balanced expression or not

Given a string containing brackets (), [], and {}, check if every opening bracket is matched and nested properly.<br>
For example:<br>
Input: "{()}[{}]"<br>
Output: Balanced<br>
Algorithm:<br>
Scan the expression from left to right using a character stack.<br>
Push opening brackets onto the stack; on a closing bracket, pop and verify the types match.<br>
Return balanced only if no mismatch occurs and the stack is empty at the end.<br>
Time complexity: O(N)<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: "{()}[{}]"<br>
Output: Balanced<br>
Case 2:<br>
Input: "{[(])}"<br>
Output: Not balanced<br>
Case 3:<br>
Input: "((()"<br>
Output: Not balanced
