# Problem 146: Remove all extra spaces from a string

Given a string with leading, trailing, or repeated internal spaces, normalize it in place to single spaces between words.<br>
For example:<br>
Input: "   Hello   World   from   C   "<br>
Output: "Hello World from C"<br>
Algorithm:<br>
Skip all leading spaces using index i.<br>
Copy non-space characters to write index k while remembering if a space run was seen via flag cach.<br>
Before writing the next word character, emit exactly one space if cach is set, then null-terminate.<br>
Time complexity: O(N)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: "   Hello   World   from   C   "<br>
Output: [Hello World from C]<br>
Case 2:<br>
Input: "a    b   c"<br>
Output: [a b c]
