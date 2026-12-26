# Problem 134: Isomorphic Strings

Given two strings a and b, check whether characters in a can be uniquely mapped one-to-one to characters in b.<br>
For example:<br>
Input: "ACAB", "XCXY"<br>
Output: Yes<br>
Algorithm:<br>
Check that both strings share the same length.<br>
Keep two mapping arrays m1[256] and m2[256] initialized to -1 to enforce a bijection.<br>
At each index, create the mapping if both are unused, or verify existing mappings match both ways.<br>
Time complexity: O(N)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: "ACAB", "XCXY"<br>
Output: Yes<br>
Case 2:<br>
Input: "foo", "bar"<br>
Output: No
