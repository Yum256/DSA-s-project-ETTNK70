# Problem 105: Fill Binary Matrix with Alternating Rectangles of 0 and 1

Given dimensions M and N, fill an M x N binary matrix with concentric rectangular rings alternating between 1 and 0.<br>
For example:<br>
Input: M = 6, N = 7<br>
Output: outer ring of 1s, next ring of 0s, inner block of 1s<br>
Algorithm:<br>
Maintain four layer boundaries: tren, duoi, trai, and phai, plus the current value gt = 1.<br>
Fill the four edges of the current rectangular layer with gt.<br>
Shrink the boundaries inward and flip gt = 1 - gt after each layer.<br>
Time complexity: O(M * N)<br>
Space complexity: O(1) extra space<br>
Test set:<br>
Case 1:<br>
Input: M = 6, N = 7<br>
Output: 3 alternating rectangular rings (1, 0, 1)
