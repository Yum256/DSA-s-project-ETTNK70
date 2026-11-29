# Problem 76: Huffman Coding

Given characters and their frequencies, build a Huffman tree using a min-heap and print each character's prefix-free binary code.<br>
For example:<br>
Input: a:5, b:9, c:12, d:13, e:16, f:45<br>
Output: f gets code length 1 while rarer symbols get longer codes<br>
Algorithm:<br>
Insert one leaf node per character into a min-heap ordered by frequency.<br>
Repeatedly pop the two lowest-frequency nodes, merge them under a parent with summed frequency, and push the parent back.<br>
When one root remains, run DFS appending '0' for left edges and '1' for right edges to print codes.<br>
Time complexity: O(N log N)<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: 6 characters with frequencies {5, 9, 12, 13, 16, 45}<br>
Output: 6 prefix-free Huffman codes
