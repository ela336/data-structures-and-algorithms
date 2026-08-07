/*
Problem: Level Order Traversal
Platform: Coding Ninjas
problem-link:https://www.naukri.com/code360/problems/level-order-traversal_796002
Topic: Binary Tree
Difficulty:Easy

Time Complexity: O(N)


Approach:
- Use a queue for BFS.
- Push the root node.
- Visit nodes level by level.
- Push left child first, then right child.
*/


#include <bits/stdc++.h> 


vector<int> levelorder(BinaryTreeNode<int>* &root)
{
    vector<int> v;
    queue<BinaryTreeNode<int>*>q;
   if(root) q.push(root);
    while(!q.empty())
    {
        BinaryTreeNode<int> * f= q.front();
        q.pop();

        v.push_back(f->val);

        if(f->left) q.push(f->left);
         if(f->right) q.push(f->right);
    }
    return v;
}
vector<int> getLevelOrder(BinaryTreeNode<int> *root)
{
     return levelorder(root);
}