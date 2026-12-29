# Problem 150: Find Duplicate rows in a binary matrix

Given an M x N binary matrix, detect and print the 1-based indices of all duplicate rows using a binary Trie.<br>
For example:<br>
Input: 5x5 matrix where row 3 equals row 1 and row 5 equals row 2<br>
Output: Duplicate row: 3 and Duplicate row: 5<br>
Algorithm:<br>
Build a binary Trie where each node has two children (for bit 0 and bit 1) and an end flag laCuoi.<br>
Insert each matrix row bit by bit from left to right.<br>
If the ending node already has laCuoi == 1, the row is a duplicate; otherwise set laCuoi = 1.<br>
Time complexity: O(M * N)<br>
Space complexity: O(M * N)<br>
Test set:<br>
Case 1:<br>
Input: 5x5 binary matrix<br>
Output: Duplicate row: 3, Duplicate row: 5
