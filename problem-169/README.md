# Problem 169: Print cousins of given node in a binary tree

Given a binary tree and a target node value, print all cousins of that node (nodes on the same level with a different parent).<br>
For example:<br>
Input: 7-node tree 1(2(4,5), 3(6,7)), target = 5<br>
Output: 6 7<br>
Algorithm:<br>
Find the 1-based depth muc of the target node khoa using DFS in tim_muc.<br>
If muc <= 2 (not found, root, or child of root), print None because no cousins can exist.<br>
Otherwise recurse down to parents at level muc - 1 via duyet_anh_em_ho.<br>
Skip the parent whose direct child is khoa, and print all children of the remaining nodes at that level.<br>
Time complexity: O(N)<br>
Space complexity: O(H)<br>
Test set:<br>
Case 1:<br>
Input: 7-node tree (1..7), target = 5<br>
Output: target=5 -> 6 7<br>
Case 2:<br>
Input: 7-node tree (1..7), target = 2<br>
Output: target=2 -> None
