# Problem 139: Find the longest substring of given string containing k distinct characters

Given a string s and an integer k, find the longest substring containing at most k distinct characters.<br>
For example:<br>
Input: "abcbdbdbbdcdabd", k = 2<br>
Output: bdbdbbd (len=7)<br>
Algorithm:<br>
Use a sliding window [l..r] and a character frequency array dem[256].<br>
Expand r and increment distinct count khac when a new character enters the window.<br>
While khac > k, shrink l and update the longest window length and starting index.<br>
Time complexity: O(N)<br>
Space complexity: O(1) (fixed 256 table)<br>
Test set:<br>
Case 1:<br>
Input: "abcbdbdbbdcdabd", k = 2<br>
Output: bdbdbbd (len=7)<br>
Case 2:<br>
Input: "abcbdbdbbdcdabd", k = 3<br>
Output: bcbdbdbbdcd (len=11)
