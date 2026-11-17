# Problem 55: The Levenshtein distance (Edit distance) problem

Given two strings a and b, find the minimum number of insertions, deletions, or substitutions to transform a into b.<br>
For example:<br>
Input: "kitten", "sitting"<br>
Output: 3<br>
Algorithm:<br>
Use dp[i][j] for the edit distance between prefixes a[0..i-1] and b[0..j-1].<br>
Base cases: dp[0][j] = j and dp[i][0] = i.<br>
If a[i - 1] == b[j - 1], copy dp[i - 1][j - 1]; else take 1 + min(delete, insert, replace).<br>
Time complexity: O(M * N)<br>
Space complexity: O(M * N)<br>
Test set:<br>
Case 1:<br>
Input: "kitten", "sitting"<br>
Output: 3<br>
Case 2:<br>
Input: "sunday", "saturday"<br>
Output: 3
