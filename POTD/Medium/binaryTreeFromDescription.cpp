#include<bits/stdc++.h>
using namespace std;

 
  struct TreeNode {
      int val;
     TreeNode *left;
      TreeNode *right;
      TreeNode() : val(0), left(nullptr), right(nullptr) {}
      TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
      TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
  };

cclass Solution {
public:
    TreeNode* createBinaryTree(vector<vector<int>>& descriptions) {
        int n = descriptions.size();
        //[parenti, childi, isLefti]

        unordered_map<int, int> mpp;
        unordered_map<int, TreeNode*> nodes;

        for(auto &p : descriptions){
           int par = p[0], child = p[1], isLeft = p[2];

           if(nodes.find(par) == nodes.end()){
            nodes[par] = new TreeNode(par);
           }
           if(nodes.find(child) == nodes.end()){
            nodes[child] = new TreeNode(child);
           }

            isLeft == 1 ? nodes[par]->left = nodes[child] : nodes[par] -> right = nodes[child];

            mpp[child] = par;            
        }
    
        for(auto &p : descriptions){
       int par = p[0], child = p[1];

       if(mpp.find(par) == mpp.end())
        return nodes[par];
               
        }
        return nullptr;
    }
};