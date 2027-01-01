# Problem 155: Find minimum number possible by doing at-most K swaps

Given a numeric string and an integer K, find the smallest number string obtainable by performing at most K digit swaps.<br>
For example:<br>
Input: s = "934651", k = 2<br>
Output: 134569<br>
Algorithm:<br>
Process the string from left to right starting at index vt with k swaps remaining.<br>
Find the smallest digit nho in the suffix s[vt..n-1].<br>
If s[vt] is already equal to nho, move directly to vt + 1 without spending a swap.<br>
Otherwise, try swapping s[vt] with each position holding nho, recurse with k - 1, track the minimum string in kq, and backtrack.<br>
Time complexity: O(N^K)<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: s = "934651", k = 1<br>
Output: s=934651, k=1 -> 134659<br>
Case 2:<br>
Input: s = "934651", k = 2<br>
Output: s=934651, k=2 -> 134569<br>
Case 3:<br>
Input: s = "52341", k = 2<br>
Output: s=52341, k=2 -> 12345
