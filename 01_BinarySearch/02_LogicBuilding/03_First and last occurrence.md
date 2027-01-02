Given an array of integers nums sorted in non-decreasing order, find the starting and ending position of a given target value. If the target is not found in the array, return [-1, -1].

Example 1:
Input: nums = [5, 7, 7, 8, 8, 10], target = 8

Output: [3, 4]

Explanation:The target is 8, and it appears in the array at indices 3 and 4, so the output is [3,4]

Example 2:
Input: nums = [5, 7, 7, 8, 8, 10], target = 6

Output: [-1, -1]

Expalantion: The target is 6, which is not present in the array. Therefore, the output is [-1, -1].
<hr>
<h1>Solution: </h1>
1. initialize lb and ub to -1. <br>
2. find lb and ub as done before. <br>
3. Handle edge cases: <br>
    a) lb == nums.size() or lb == -1 → No element greater than or equal to the target exists (depending on the implementation). <br>
    b) nums[lb] != target → An element exists at the lower bound, but it is not equal to the target. This means the target is not present in the array. <br>
4. If either condition is true, return {-1, -1}. <br>
5. Otherwise, return {lb, ub}. <br>
