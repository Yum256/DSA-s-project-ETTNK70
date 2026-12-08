# Problem 87: Intersection of two given sorted linked lists

Given two sorted singly linked lists, build a new sorted linked list containing their distinct common elements.<br>
For example:<br>
Input: {1, 2, 3, 4, 6} and {2, 4, 6, 8}<br>
Output: 2 4 6<br>
Algorithm:<br>
Advance two pointers a and b simultaneously across both sorted lists.<br>
If a->gt == b->gt, append the value to the result list (skipping duplicate consecutive entries) and advance both.<br>
Otherwise advance the pointer pointing to the smaller value.<br>
Time complexity: O(M + N)<br>
Space complexity: O(min(M, N)) for the output list<br>
Test set:<br>
Case 1:<br>
Input: {1, 2, 3, 4, 6} and {2, 4, 6, 8}<br>
Output: 2 4 6
