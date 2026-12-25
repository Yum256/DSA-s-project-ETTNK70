# Problem 130: Check if strings can be derived from each other by circularly rotating them

Given two strings a and b, determine if b can be obtained by circularly rotating a.<br>
For example:<br>
Input: "ABCD", "DABC"<br>
Output: Yes<br>
Algorithm:<br>
Return No immediately if the two strings have different lengths.<br>
Concatenate a with itself into gap = a + a.<br>
Check whether b exists as a substring of gap using strstr.<br>
Time complexity: O(N)<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: "ABCD", "DABC"<br>
Output: Yes<br>
Case 2:<br>
Input: "ABCD", "ACBD"<br>
Output: No
