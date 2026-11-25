# Problem 70: Disjoint-Set Data Structure (Union-Find Algorithm)

Implement Disjoint-Set Union supporting Find with path compression and Union by rank.<br>
For example:<br>
Input: 5 items; union (0,1), (2,3), (1,2)<br>
Output: Same(0, 3)=Yes, Same(0, 4)=No<br>
Algorithm:<br>
Initialize each element as its own parent with rank 0.<br>
In tim_goc, flatten the tree by setting cha[u] = tim_goc(cha[u]) recursively.<br>
In hop_nhat, attach the root with smaller rank beneath the larger rank root (increment rank on tie).<br>
Time complexity: O(alpha(N)) amortized per operation<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: query (0, 3) after merging {0,1,2,3}<br>
Output: Yes<br>
Case 2:<br>
Input: query (0, 4)<br>
Output: No
