# Problem 147: Trie Implementation | Insert, Search and Delete

Implement a lowercase English Trie supporting insert, search, and recursive delete.<br>
For example:<br>
Input: insert "hello", "hell", "world"; search "hello", "hell", "hel"; delete "hello"<br>
Output: hello=1, hell=1, hel=0; after delete: hello=0, hell=1<br>
Algorithm:<br>
Each node holds 26 child pointers and an end-of-word flag laCuoi.<br>
Insert allocates missing child nodes along the word characters and sets laCuoi = 1; search walks the same path and checks laCuoi.<br>
Delete recursively unmarks laCuoi at the end and frees non-root nodes that have no children and are not word endings.<br>
Time complexity: O(L) per operation where L is word length<br>
Space complexity: O(total characters * 26)<br>
Test set:<br>
Case 1:<br>
Input: insert hello, hell, world; search hello, hell, hel<br>
Output: 1, 1, 0<br>
Case 2:<br>
Input: delete hello; search hello, hell<br>
Output: 0, 1
