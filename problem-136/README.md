# Problem 136: Inplace remove all occurrences of ‘AB’ and ‘C’ from the string

Given a string, remove all occurrences of 'C' and 'AB' in place, including newly formed 'AB' pairs after removals.<br>
For example:<br>
Input: "CBAABCAB"<br>
Output: "BA"<br>
Algorithm:<br>
Use the front of the string as an in-place stack with write index k = 0.<br>
Skip every 'C'.<br>
When seeing 'B' while k > 0 and s[k - 1] == 'A', decrement k to pop 'A'; otherwise write s[k++] = s[i].<br>
Time complexity: O(N)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: "CBAABCAB"<br>
Output: BA<br>
Case 2:<br>
Input: "ABACB"<br>
Output: "" (empty string)
