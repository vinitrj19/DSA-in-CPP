/*
 * Problem Name: 779. K-th Symbol in Grammar
 * Source: LeetCode
 * Difficulty: Medium
 * Time Complexity: O(n)
 * Space Complexity: O(n) - recursion stack
 */

class Solution {
public:
    int kthGrammar(int n, int k) {
        if (n == 1) return 0;
        int parent = kthGrammar(n - 1, (k + 1) / 2);
        return (k % 2 != 0) ? parent : 1 - parent;
    }
};
