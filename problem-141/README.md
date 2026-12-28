# Problem 141: Find all Permutations of a given string

Given a string with distinct characters, print all of its permutations.<br>
For example:<br>
Input: "ABC"<br>
Output: ABC, ACB, BAC, BCA, CBA, CAB<br>
Algorithm:<br>
Fix one character at position l by swapping s[l] with every index i from l to r.<br>
Recurse on the remaining suffix [l + 1..r].<br>
Swap back to restore the string (backtracking) and print whenever l == r.<br>
Time complexity: O(N * N!)<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: "ABC"<br>
Output: 6 permutations
