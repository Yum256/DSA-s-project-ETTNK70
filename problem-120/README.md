# Problem 120: Group anagrams together from given list of words

Given a list of words, group all words that are anagrams of each other together.<br>
For example:<br>
Input: {"CARS", "ARCS", "SCAR", "DUES", "USED", "SUED"}<br>
Output: (CARS, ARCS, SCAR) and (DUES, USED, SUED)<br>
Algorithm:<br>
For each word, create a canonical key by sorting its characters alphabetically with qsort.<br>
Iterate through the words using a visited array daDung.<br>
For each unvisited word, print it along with all later words sharing the exact same sorted key.<br>
Time complexity: O(N * L log L + N^2 * L)<br>
Space complexity: O(N * L)<br>
Test set:<br>
Case 1:<br>
Input: 16 words including CARS, REPAID, DUES, NOSE, SIGNED, LANE, GRAB<br>
Output: 7 anagram groups printed one per line
