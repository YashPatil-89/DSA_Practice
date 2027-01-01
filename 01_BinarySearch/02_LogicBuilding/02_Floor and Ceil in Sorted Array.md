Given a sorted array nums and an integer x. Find the floor and ceil of x in nums. The floor of x is the largest element in the array which is smaller than or equal to x. The ceiling of x is the smallest element in the array greater than or equal to x. If no floor or ceil exists, output -1.

Example 1:
Input : nums =[3, 4, 4, 7, 8, 10], x= 5

Output: 4 7

Explanation: The floor of 5 in the array is 4, and the ceiling of 5 in the array is 7.

Example 2:
Input : nums =[3, 4, 4, 7, 8, 10], x= 8

Output: 8 8

Explanation: The floor of 8 in the array is 8, and the ceiling of 8 in the array is also 8.
<hr>
<H1>Solution: </H1>
<ol>
  <li> Initiate floor and ceil to -1 </li>
  <li> Three conditions nums[mid]==x, nums[mid]<x and nums[mid]>x </li>
  <li> 1st condition: return {x,x} </li>
  <li> 2nd condition: low = mid+1, floor = nums[mid] </li>
  <li> 3rd condition: high = mid-1, ceil = nums[mid] </li>
  <li> read questions carefully, its asking to return the numbers instead of index </li>
</ol>
