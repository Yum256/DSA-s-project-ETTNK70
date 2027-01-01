# Problem 167: Find next node in same level for given node in a binary tree

Given a binary tree and a target node value, find the immediate right neighbor on the same level or report None if it is the rightmost node.<br>
For example:<br>
Input: 7-node tree 1(2(4,5), 3(6,7)), target = 5<br>
Output: 6<br>
Algorithm:<br>
Perform level-order BFS using a queue hang_doi.<br>
At the start of each level, record the number of nodes sl currently in the queue.<br>
Dequeue sl nodes one by one; if the current node matches khoa, return hang_doi[dau] when i + 1 < sl or NULL otherwise.<br>
Enqueue the non-null left and right children of each processed node.<br>
Time complexity: O(N)<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: 7-node tree (1..7), target = 2<br>
Output: target=2 -> 3<br>
Case 2:<br>
Input: 7-node tree (1..7), target = 5<br>
Output: target=5 -> 6<br>
Case 3:<br>
Input: 7-node tree (1..7), target = 7<br>
Output: target=7 -> None
