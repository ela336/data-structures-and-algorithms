/*
Problem: sum-of-left-leaves
Platform: Leetcode
problem-link:https://leetcode.com/problems/sum-of-left-leaves/description/
Topic: Binary Tree
Difficulty:Easy




Approach:
- Use a recursive sum function
- Visit nodes.
- if the node is nulle then return the function
- checked if the node has left node.
- then checked  if the left  node is leave node  then increase total with the value of leave node
-retrun the total from the funtion;
*/



class Solution {
public:
 int total= 0;
  
    void sum(TreeNode* root)
    {
        
        if(root==NULL)  return ;
        if(root->left)
        {
            if(root->left->left == NULL && root->left->right == NULL )
                total= total+ root->left->val;
        }
        sum(root->left);
        sum(root->right);
    }
    int sumOfLeftLeaves(TreeNode* root) {
        sum(root);

        return ans;
    }
};