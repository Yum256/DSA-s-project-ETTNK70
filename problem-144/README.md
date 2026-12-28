# Problem 144: Determine if a given string is palindrome or not

Given a string s, check whether it reads the same forward and backward.<br>
For example:<br>
Input: "ABCDCBA"<br>
Output: Palindrome<br>
Algorithm:<br>
Place two indices l = 0 and r = strlen(s) - 1.<br>
While l < r, compare s[l] and s[r]; return false on the first mismatch.<br>
If the pointers meet or cross with no mismatch, the string is a palindrome.<br>
Time complexity: O(N)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: "ABCDCBA"<br>
Output: Palindrome<br>
Case 2:<br>
Input: "madam"<br>
Output: Palindrome<br>
Case 3:<br>
Input: "hello"<br>
Output: Not palindrome
