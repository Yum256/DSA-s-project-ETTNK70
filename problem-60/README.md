# Problem 60: Word Break Problem

Given a string s and a dictionary of words, determine whether s can be segmented into a sequence of dictionary words.<br>
For example:<br>
Input: "wordbreakproblem"<br>
Output: Yes<br>
Algorithm:<br>
Let dp[i] be 1 if prefix s[0..i-1] can be segmented into dictionary words, with base case dp[0] = 1.<br>
For each end index i from 1 to n, check every dictionary word w.<br>
If w fits ending at i and dp[i - len(w)] is 1, mark dp[i] = 1 and break.<br>
Time complexity: O(N * D * L) where D is dictionary size and L is max word length<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: "wordbreakproblem"<br>
Output: Yes<br>
Case 2:<br>
Input: "thisisnotvalid"<br>
Output: No
