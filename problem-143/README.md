# Problem 143: Reverse String without using Recursion

Given a mutable C string, reverse its characters in place iteratively without recursion.<br>
For example:<br>
Input: "Hello World"<br>
Output: "dlroW olleH"<br>
Algorithm:<br>
Initialize two indices l = 0 and r = strlen(s) - 1.<br>
While l < r, swap s[l] and s[r] using a temporary char, then increment l and decrement r.<br>
Time complexity: O(N)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: "Hello World"<br>
Output: dlroW olleH<br>
Case 2:<br>
Input: "DSA C"<br>
Output: C ASD
