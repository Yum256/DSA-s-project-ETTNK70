# Problem 140: Find the longest substring of given string containing all distinct characters

Given a string s, find the longest contiguous substring with all unique characters.<br>
For example:<br>
Input: "abbcdafeegh"<br>
Output: bcdafe (len=6)<br>
Algorithm:<br>
Maintain a sliding window [l..r] and store each character's last seen index in cuoi[256].<br>
If s[r] already appeared inside the current window (cuoi[c] >= l), jump l to cuoi[c] + 1.<br>
Update cuoi[c] = r and record the longest window seen.<br>
Time complexity: O(N)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: "findlongestsubstring"<br>
Output: dlongest (len=8)<br>
Case 2:<br>
Input: "abbcdafeegh"<br>
Output: bcdafe (len=6)
