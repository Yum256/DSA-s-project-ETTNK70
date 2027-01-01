# Problem 154: Magnet Puzzle

Given an M x N board of 1x2 and 2x1 domino slots (L/R and T/B) with row and column polarity counts, place + and - magnet poles or leave slots empty (X) so no two adjacent cells share the same polarity.<br>
For example:<br>
Input: 2x2 board with rules LR/LR and all row/column + and - counts equal to 1<br>
Output: + - / - +<br>
Algorithm:<br>
Traverse the board cell by cell using backtracking.<br>
When visiting the start of a horizontal (L) or vertical (T) domino, try placing (+, -), (-, +), or leaving it empty (X, X).<br>
Before placing a pole, verify that no orthogonal neighbor already holds the same sign.<br>
Once all cells are filled, validate every non-negative row and column count constraint in kiem_tra_ket_qua.<br>
Time complexity: O(3^(M*N/2))<br>
Space complexity: O(M*N)<br>
Test set:<br>
Case 1:<br>
Input: 5x6 board with standard magnet rules and counts<br>
Output:<br>
+ - + - X -<br>
- + - + X +<br>
X X + - + -<br>
X X - + X +<br>
- + X X X -<br>
Case 2:<br>
Input: 2x2 board with rules LR/LR, all counts = 1<br>
Output:<br>
+ -<br>
- +
