# Problem 93: Detect Cycle in a linked list (Floyd’s Cycle Detection Algorithm)

Given a singly linked list, determine whether it contains a cycle using constant extra space.<br>
For example:<br>
Input: 1 -> 2 -> 3 -> 4 -> 2 (cycle)<br>
Output: Cycle found<br>
Algorithm:<br>
Initialize two pointers cham and nhanh at the head.<br>
Move cham by 1 step and nhanh by 2 steps on each iteration.<br>
If they ever meet, a cycle exists; if nhanh reaches NULL, the list has no cycle.<br>
Time complexity: O(N)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: 1 -> 2 -> 3 -> 4 -> back to 2<br>
Output: Cycle found<br>
Case 2:<br>
Input: 1 -> 2 -> 3 -> NULL<br>
Output: No cycle
