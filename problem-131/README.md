# Problem 131: Check if given set of moves is circular or not

Given a robot move sequence consisting of 'M' (move forward), 'L' (turn left), and 'R' (turn right), check if it returns to the origin.<br>
For example:<br>
Input: "MRMRMRM"<br>
Output: Circular<br>
Algorithm:<br>
Track position (x, y) starting at (0, 0) and direction index huong in [0..3] (N, E, S, W).<br>
Update (x, y) on 'M', turn clockwise with (huong + 1) % 4 on 'R', and counter-clockwise with (huong + 3) % 4 on 'L'.<br>
The move sequence is circular if (x, y) equals (0, 0) at the end.<br>
Time complexity: O(N)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: "MRMRMRM"<br>
Output: Circular<br>
Case 2:<br>
Input: "MMRMMRMMRMM"<br>
Output: Circular<br>
Case 3:<br>
Input: "MRMLM"<br>
Output: Not circular
