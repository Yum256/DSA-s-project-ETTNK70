# Problem 163: Find square of a number without using multiplication and division operator | 3 methods

Given an integer n, compute n^2 without using multiplication or division operators using three distinct approaches.<br>
For example:<br>
Input: n = -12<br>
Output: 144<br>
Algorithm:<br>
Take the absolute value x = |n| so negative inputs are handled identically.<br>
Method 1 (binh_phuong_cong): add x to the accumulator x times.<br>
Method 2 (binh_phuong_de_quy): halve x as nua = x >> 1 and apply 4*f(nua) when even or 4*f(nua) + 4*nua + 1 when odd via bit shifts.<br>
Method 3 (binh_phuong_bit): perform binary shift-and-add multiplication of x with itself.<br>
Time complexity: O(|N|) for addition, O(log |N|) for recursive and bitwise methods<br>
Space complexity: O(1) for addition and bitwise, O(log |N|) for recursion stack<br>
Test set:<br>
Case 1:<br>
Input: n = 8<br>
Output: n=8 -> add=64, rec=64, bit=64<br>
Case 2:<br>
Input: n = -12<br>
Output: n=-12 -> add=144, rec=144, bit=144<br>
Case 3:<br>
Input: n = 0<br>
Output: n=0 -> add=0, rec=0, bit=0<br>
Case 4:<br>
Input: n = 15<br>
Output: n=15 -> add=225, rec=225, bit=225
