# Problem 123: Stack Implementation using Linked List

Implement a dynamic LIFO stack using a singly linked list supporting push, pop, and isEmpty.<br>
For example:<br>
Input: push 5, 15, 25; pop all<br>
Output: 25 15 5<br>
Algorithm:<br>
Keep a single pointer top pointing to the head of the linked list.<br>
Push allocates a new node, links its next pointer to top, and updates top.<br>
Pop saves top's value, advances top to top->tiep, frees the old node, and returns the value.<br>
Time complexity: O(1) per operation<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: push 5, 15, 25; drain<br>
Output: 25 15 5
