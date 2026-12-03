Diagonal Difference:
Problem Description
Given a square matrix, calculate the absolute difference between the sums of its primary diagonal and secondary diagonal.

Approach
Traverse the matrix once. Add elements of the primary diagonal using arr[i][i] and elements of the secondary diagonal using arr[i][n-i-1]. Compute the absolute difference between the two sums.

Complexity Analysis
Time Complexity: O(N)

Space Complexity: O(1)

Learning Outcome
Learned matrix traversal and efficient diagonal computation without using extra space.