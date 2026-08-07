/*
Problem:maximum-depth-of-binary-tree
Platform: Leetcode
problem-link:https://leetcode.com/problems/maximum-depth-of-binary-tree/description/
Topic: Binary Tree
Difficulty:Easy




Approach:
- Use a recursive sum function
- Visit nodes.
- if the node is null  then return 0
- if it is not null then return the maximum of left and right subtree with adding one

*/




class Solution {
public:

   
    int maxDepth(TreeNode* root) {
        if(root==NULL)  return 0;
        int l =maxDepth(root->left);
        int r= maxDepth(root->right);

        return max(l,r)+1;
    }
};