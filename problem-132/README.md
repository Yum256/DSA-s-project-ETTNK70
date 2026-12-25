# Problem 132: Convert given number into corresponding excel column name

Given a positive integer n (1-based), convert it to its Excel column title (A, B, ..., Z, AA, ...).<br>
For example:<br>
Input: 27<br>
Output: AA<br>
Algorithm:<br>
Repeat while n > 0: decrement n by 1 to handle the 1-based alphabet with no zero digit.<br>
Store 'A' + (n % 26) and divide n by 26.<br>
Print the collected characters in reverse order.<br>
Time complexity: O(log_26 N)<br>
Space complexity: O(log_26 N)<br>
Test set:<br>
Case 1:<br>
Input: 1, 26, 27, 703<br>
Output: A, Z, AA, AAA
