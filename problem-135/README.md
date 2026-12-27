# Problem 135: Find all possible palindromic substrings in a string

Given a string s, find and print all distinct palindromic substrings in s.<br>
For example:<br>
Input: "google"<br>
Output: g o oo goog l e<br>
Algorithm:<br>
Expand around every odd center (i, i) and even center (i, i + 1).<br>
Whenever s[l] == s[r], extract s[l..r] and store it in array luu if not already present.<br>
Print all collected unique palindromic substrings.<br>
Time complexity: O(N^2 * D) with simple deduplication<br>
Space complexity: O(N * D)<br>
Test set:<br>
Case 1:<br>
Input: "google"<br>
Output: g o oo goog l e<br>
Case 2:<br>
Input: "aaa"<br>
Output: a aa aaa
