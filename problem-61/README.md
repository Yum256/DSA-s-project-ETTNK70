# Problem 61: Implement Graph Data Structure in C

Implement a directed graph using an adjacency list in C with edge insertion, printing, and memory cleanup.<br>
For example:<br>
Input: 6 vertices and 7 directed edges<br>
Output: adjacency list for each vertex 0..5<br>
Algorithm:<br>
Store an array of linked-list heads ke[MAX] inside the DoThi struct.<br>
To add edge u -> v, allocate a new NutKe node and insert it at the head of ke[u].<br>
Walk each vertex list to print neighbors and free all allocated nodes when done.<br>
Time complexity: O(1) insert, O(V + E) print<br>
Space complexity: O(V + E)<br>
Test set:<br>
Case 1:<br>
Input: edges (0,1),(1,2),(2,0),(2,1),(3,2),(4,5),(5,4)<br>
Output: 6 adjacency lists printed for vertices 0..5
