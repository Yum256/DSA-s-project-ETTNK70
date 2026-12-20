# Problem 119: Sort linked list containing 0’s, 1’s and 2’s

Given a singly linked list containing only 0, 1, and 2, sort it in ascending order by relinking nodes.<br>
For example:<br>
Input: 0 1 2 2 1 0 0 2 0 1 1 0<br>
Output: 0 0 0 0 0 1 1 1 1 2 2 2<br>
Algorithm:<br>
Create three dummy lists for values 0, 1, and 2.<br>
Walk the input list once, appending each node to the corresponding bucket tail.<br>
Concatenate bucket 0 -> bucket 1 -> bucket 2 and terminate bucket 2 with NULL.<br>
Time complexity: O(N)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: 0 1 2 2 1 0 0 2 0 1 1 0<br>
Output: 0 0 0 0 0 1 1 1 1 2 2 2
