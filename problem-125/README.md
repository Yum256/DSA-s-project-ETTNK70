# Problem 125: Find duplicate parenthesis in an expression

Given a balanced parenthesized expression, detect whether it contains any redundant pair of parentheses.<br>
For example:<br>
Input: "((x+y))"<br>
Output: Duplicate found<br>
Algorithm:<br>
Push every character except ')' onto a stack.<br>
When ')' arrives, pop characters until '(' and count how many characters were inside.<br>
If zero characters were popped between '(' and ')', those parentheses are duplicate.<br>
Time complexity: O(N)<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: "((x+y))+z"<br>
Output: Duplicate found<br>
Case 2:<br>
Input: "((x+y))"<br>
Output: Duplicate found<br>
Case 3:<br>
Input: "(x+y)*(z+w)"<br>
Output: No duplicate
