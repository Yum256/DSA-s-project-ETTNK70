# Problem 78: Find first k non-repeating characters in a string in single traversal

Given a string s and an integer k, find the first k characters that appear exactly once using only one scan of s.<br>
For example:<br>
Input: "ABCDBAGHCHFAC", k = 3<br>
Output: D G F<br>
Algorithm:<br>
In a single pass over s, record frequency dem[c] and first index vt_dau[c] for every ASCII character.<br>
Collect all characters with dem[c] == 1 into a min-heap ordered by first index vt_dau.<br>
Pop from the min-heap k times to print the earliest non-repeating characters in order.<br>
Time complexity: O(N + A log A) where A <= 256<br>
Space complexity: O(A)<br>
Test set:<br>
Case 1:<br>
Input: "ABCDBAGHCHFAC", k = 3<br>
Output: D G F<br>
Case 2:<br>
Input: "aabbcdeffg", k = 2<br>
Output: c d
