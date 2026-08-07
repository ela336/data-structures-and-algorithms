/*
Problem:node-level
Platform: codingninjas
problem-link:https://www.naukri.com/code360/problems/node-level_920383
Topic: Binary Tree
Difficulty:Easy




Approach:
- Use a pair typed queue
- stored the node and level to the queue
- run a loop untile the queue is empty
- every time take the front node of the queue and check if it is equal to the searchvalue or not. then pop the queue
-if it is not equal to the search value then put the children of the node to the queue and increase the level count
- if it is equal to the search value return it with the level;

*/




#include <bits/stdc++.h> 
  
int nodeLevel(TreeNode<int>* root, int searchedValue)
{
    queue<pair<TreeNode<int>*,int>>q;
    
   if(root) q.push({root,1});


    while(!q.empty())
    {
        pair<TreeNode<int>*,int> p= q.front();
        TreeNode<int>* node = p.first;
        int level = p.second;
        q.pop();
        

        if(node->val == searchedValue)
        {
           return level;
        }

        if(first->left) q.push({first->left,level+1});
         if(first->right) q.push({first->right,level+1});
        
    }

    
}
