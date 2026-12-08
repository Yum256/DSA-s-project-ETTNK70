# Problem 89: Reverse linked list | Part 2 (Recursive Solution)

Reverse a singly linked list recursively and print the resulting list.<br>
For example:<br>
Input: 1 -> 2 -> 3 -> 4 -> 5 -> 6<br>
Output: 6 5 4 3 2 1<br>
Algorithm:<br>
Base case: return dau when the list has 0 or 1 node.<br>
Recursively reverse the rest starting at dau->tiep and save the new head in moi.<br>
Point dau->tiep->tiep back to dau, set dau->tiep = NULL, and return moi.<br>
Time complexity: O(N)<br>
Space complexity: O(N) recursion stack<br>
Test set:<br>
Case 1:<br>
Input: 1 2 3 4 5 6<br>
Output: 6 5 4 3 2 1
