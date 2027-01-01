# Problem 166: Print all nodes of a given binary tree in specific order

Given a perfect binary tree, print its nodes level by level from top to bottom while pairing leftmost and rightmost nodes inward.<br>
For example:<br>
Input: 7-node perfect binary tree (1..7)<br>
Output: 1 2 3 4 7 5 6<br>
Algorithm:<br>
Print the root value first, then use two queues hd1 and hd2 initialized with goc->trai and goc->phai.<br>
Repeatedly dequeue node x from hd1 and node y from hd2 and print them as a symmetric pair.<br>
Enqueue x's children left-to-right into hd1 and y's children right-to-left into hd2.<br>
Continue until both queues are empty.<br>
Time complexity: O(N)<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: 15-node perfect binary tree (1..15)<br>
Output: Case 1: 1 2 3 4 7 5 6 8 15 9 14 10 13 11 12<br>
Case 2:<br>
Input: 7-node perfect binary tree (1..7)<br>
Output: Case 2: 1 2 3 4 7 5 6
