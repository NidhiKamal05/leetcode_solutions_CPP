
// 938. RANGE SUM OF BST

/** T.C. - O(N) & S.C. - O(H) **/

/** C++ **/
// https://leetcode.com/problems/range-sum-of-bst/solutions/8666806/c-solution-dfs-bst-1-ms-on-by-nidhi_kama-qj4s/

/** JAVA **/
// https://leetcode.com/problems/range-sum-of-bst/solutions/8666810/java-solution-beats-8666-dfs-by-nidhi_ka-o0kz/

#include<iostream>

using namespace std ;

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
private:
    void dfs(TreeNode* root, int low, int high, int& sum) {
        if(root != NULL) {
            dfs(root->left, low, high, sum) ;
            if((root->val >= low) && (root->val <= high)) {
                sum += (root->val) ;
            }
            dfs(root->right, low, high, sum) ;
        }
    }
public:
    int rangeSumBST(TreeNode* root, int low, int high) {
        int sum = 0 ;
        dfs(root, low, high, sum) ;
        return sum ;
    }
};


class Solution {
public:
    int rangeSumBST(TreeNode* root, int low, int high) {
        if(!root) {
            return 0 ;
        }
        int currVal = ((root->val >= low) && (root->val <= high)) ? root->val : 0 ;
        int leftSum = rangeSumBST(root->left, low, high) ;
        int rightSum = rangeSumBST(root->right, low, high) ;
        return currVal + leftSum + rightSum ;
    }
};