# Problem 156: Determine if a pattern matches with a string or not

Given a string and a pattern, determine whether each distinct character in the pattern can be bijectively mapped to a non-empty substring to reconstruct the string.<br>
For example:<br>
Input: str = "codesleepcode", pat = "XYX"<br>
Output: Match<br>
Algorithm:<br>
Match pattern index j against string index i recursively with a mapping table anh_xa.<br>
If pattern character mau[j] is already mapped, verify that chuoi starting at i begins with anh_xa[mau[j]] and advance both indices.<br>
Otherwise, try every non-empty prefix of chuoi[i..] not already assigned to another pattern character.<br>
Store the candidate mapping, recurse on the remainder, and clear the mapping on backtrack if it fails.<br>
Time complexity: O(N^M)<br>
Space complexity: O(N + M)<br>
Test set:<br>
Case 1:<br>
Input: str = "codesleepcode", pat = "XYX"<br>
Output: str=codesleepcode, pat=XYX -> Match<br>
Case 2:<br>
Input: str = "codesleepcode", pat = "XYY"<br>
Output: str=codesleepcode, pat=XYY -> No match<br>
Case 3:<br>
Input: str = "redblueredblue", pat = "abab"<br>
Output: str=redblueredblue, pat=abab -> Match
