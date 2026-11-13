# Problem 46: Merge Sort Algorithm for Singly Linked List

Given a singly linked list of integers, sort it in ascending order using merge sort.<br>
For example:<br>
Input: 8 -> 6 -> 4 -> 9 -> 3 -> 1 -> 7<br>
Output: 1 -> 3 -> 4 -> 6 -> 7 -> 8 -> 9<br>
Algorithm:<br>
Use slow and fast pointers to find the midpoint and split the list into two halves.<br>
Recursively sort both halves until each sublist has 0 or 1 node.<br>
Merge the two sorted halves using a dummy head node and relink pointers in ascending order.<br>
Time complexity: O(N log N)<br>
Space complexity: O(log N) recursion stack<br>
Test set:<br>
Case 1:<br>
Input: 8 6 4 9 3 1 7<br>
Output: 1 3 4 6 7 8 9
