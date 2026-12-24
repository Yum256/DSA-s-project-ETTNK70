# Problem 126: Evaluate given postfix expression

Given a valid postfix expression with single-digit operands and operators (+, -, *, /), evaluate its integer result.<br>
For example:<br>
Input: "138*+"<br>
Output: 25<br>
Algorithm:<br>
Scan the expression left to right using an integer stack.<br>
Push digits (c - '0') onto the stack.<br>
For each operator, pop right operand b then left operand a, apply the operator, and push the result back.<br>
Time complexity: O(N)<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: "138*+"<br>
Output: 25<br>
Case 2:<br>
Input: "545*+5/"<br>
Output: 5
