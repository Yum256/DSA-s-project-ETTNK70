# Problem 7: Find all binary strings that can be formed from given wildcard pattern

Given a binary pattern containing '0', '1', and '?', print all binary strings formed by replacing each '?' with '0' or '1'.<br>
For example:<br>
Input: "0?1"<br>
Output: 001, 011<br>
Algorithm:<br>
Walk through the pattern index by index with recursion.<br>
If the current character is '0' or '1', move directly to the next index.<br>
If it is '?', set it to '0' and recurse, then set it to '1' and recurse, and finally restore '?'.<br>
Print the string whenever the index reaches the end.<br>
Time complexity: O(2^W * N) where W is the number of '?' characters<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: 1?11?00?1?<br>
Output: 16 binary strings<br>
Case 2:<br>
Input: 0?1<br>
Output: 001 and 011
