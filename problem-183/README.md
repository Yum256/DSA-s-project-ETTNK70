# Problem 183: Find maximum sum root-to-leaf path in a binary tree

Given a binary tree, find the root-to-leaf path with the largest sum of node values and print both the maximum sum and the path.<br>
For example:<br>
Input: 10-node tree rooted at 1<br>
Output: sum=18, path=1 3 5 9<br>
Algorithm:<br>
Traverse from the root with DFS while recording the current path in duong_ht and running sum in tong.<br>
Whenever a leaf node (both children NULL) is reached, compare tong against tong_tot.<br>
If tong is strictly larger, update tong_tot and copy duong_ht into duong_tot.<br>
After exploring all branches, print the best sum and stored path.<br>
Time complexity: O(N)<br>
Space complexity: O(H)<br>
Test set:<br>
Case 1:<br>
Input: 10-node tree 1(2(8,4), 3(5(7,9), 6(-,5)))<br>
Output: Case 1: sum=18, path=1 3 5 9<br>
Case 2:<br>
Input: 5-node tree 10(-2(8,-4), 7)<br>
Output: Case 2: sum=17, path=10 7
