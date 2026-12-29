# Problem 149: Find maximum occurring word in given set of strings

Given a list of lowercase words, find the word that appears most frequently using a Trie.<br>
For example:<br>
Input: {"code", "coder", "coding", "code", "coder", "code", "apple"}<br>
Output: code (3)<br>
Algorithm:<br>
Add a frequency counter dem to every Trie node and increment it when finishing each inserted word.<br>
Run DFS over the Trie while building the current word in buffer luu.<br>
Whenever a node's dem exceeds kqDem, update kqDem and copy luu into kqTu.<br>
Time complexity: O(total characters)<br>
Space complexity: O(total characters * 26)<br>
Test set:<br>
Case 1:<br>
Input: 7 words with "code" appearing 3 times<br>
Output: code (3)
