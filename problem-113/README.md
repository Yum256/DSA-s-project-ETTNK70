# Problem 113: Flood fill Algorithm

Given a 2D color grid, a starting cell (x, y), and a replacement color, recolor the entire connected region of the original color.<br>
For example:<br>
Input: 4x4 grid, start (1, 1) with value 1, new color 9<br>
Output: connected 1s become 9<br>
Algorithm:<br>
Read the original color mauCu; return immediately if mauCu == mauMoi.<br>
Recolor the start cell and push it onto a BFS queue.<br>
Pop cells and recolor every 8-directional neighbor still having color mauCu, enqueueing each updated cell.<br>
Time complexity: O(M * N)<br>
Space complexity: O(M * N)<br>
Test set:<br>
Case 1:<br>
Input: 4x4 grid, start (1, 1), new color 9<br>
Output: all six connected 1s become 9
