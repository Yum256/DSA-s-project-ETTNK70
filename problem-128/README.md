# Problem 128: Check if given string is a rotated palindrome or not

Given a string s, check whether it can be circularly rotated to form a palindrome.<br>
For example:<br>
Input: "CBAABCD"<br>
Output: Yes (rotates left by 3 to "ABCDCBA")<br>
Algorithm:<br>
Concatenate s with itself into gap = s + s so every circular rotation appears as a length-n substring.<br>
Expand around every possible odd and even center inside gap.<br>
If any palindromic substring reaches length exactly n (matching parity center), s is a rotated palindrome.<br>
Time complexity: O(N^2)<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: "ABCDCBA"<br>
Output: Yes<br>
Case 2:<br>
Input: "CBAABCD"<br>
Output: Yes<br>
Case 3:<br>
Input: "ABABAC"<br>
Output: No
