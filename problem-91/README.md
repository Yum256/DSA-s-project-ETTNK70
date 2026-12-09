# Problem 91: Check if linked list is palindrome or not

Given a singly linked list, check whether its values read the same forward and backward.<br>
For example:<br>
Input: 1 -> 2 -> 3 -> 2 -> 1<br>
Output: Yes<br>
Algorithm:<br>
Find the middle node using slow and fast pointers.<br>
Reverse the second half of the list in place and compare it node by node with the first half.<br>
Reverse the second half again before returning so the original list structure is restored.<br>
Time complexity: O(N)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: 1 -> 2 -> 3 -> 2 -> 1<br>
Output: Yes<br>
Case 2:<br>
Input: 1 -> 2 -> 3 -> 4<br>
Output: No
