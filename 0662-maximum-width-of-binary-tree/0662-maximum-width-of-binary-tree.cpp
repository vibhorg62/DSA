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
public:
    int widthOfBinaryTree(TreeNode* root) {
        if(root==NULL) return 0;
        queue<pair<TreeNode*,long long>>q;
        q.push({root,0});
        long long ans = 0;
        while(!q.empty()){
            int sz=q.size();
            long long l = q.front().second;
            long long r = q.back().second;
            ans = max(ans,r-l+1);
            while(sz--){
                TreeNode* Node = q.front().first;
                long long idx = q.front().second-l;
                q.pop();
                if(Node->left) q.push({Node->left,2*idx});
                if(Node->right) q.push({Node->right,2*idx+1});
            }
        }
        return ans;
    }
};