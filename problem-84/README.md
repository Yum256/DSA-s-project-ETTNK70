# Problem 84: Split the nodes of the given linked list into front and back halves

Given a singly linked list, split it into front and back halves (extra node goes to the front half if length is odd).<br>
For example:<br>
Input: 2 -> 3 -> 5 -> 7 -> 11<br>
Output: Front: 2 3 5, Back: 7 11<br>
Algorithm:<br>
Handle lists with 0 or 1 node directly.<br>
Move slow pointer cham by 1 step and fast pointer nhanh by 2 steps starting at dau and dau->tiep.<br>
When nhanh finishes, split right after cham by setting *sau = cham->tiep and cham->tiep = NULL.<br>
Time complexity: O(N)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: 2 3 5 7 11<br>
Output: Front: 2 3 5, Back: 7 11
