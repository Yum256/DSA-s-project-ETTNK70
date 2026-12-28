# Problem 145: In-place remove all adjacent duplicates from the given string

Given a string, collapse consecutive duplicate characters in place so only one copy of each run remains.<br>
For example:<br>
Input: "AAABBCDDD"<br>
Output: "ABCD"<br>
Algorithm:<br>
Keep a write index k = 1 after leaving the first character in place.<br>
Scan i from 1 to the end; whenever s[i] differs from s[k - 1], copy s[k++] = s[i].<br>
Terminate the shortened string with '\0'.<br>
Time complexity: O(N)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: "AAABBCDDD"<br>
Output: ABCD<br>
Case 2:<br>
Input: "aabbccdda"<br>
Output: abcda
