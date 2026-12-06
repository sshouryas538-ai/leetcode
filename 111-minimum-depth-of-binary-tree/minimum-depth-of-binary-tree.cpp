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
    bool isLeaf(TreeNode* root){
        if(root->left == NULL && root->right == NULL) return true;
        return false;
    }
    int minDepth(TreeNode* root) {
        if(root == NULL) return 0;
        int ans =  INT_MAX;
        stack<pair<int,TreeNode*>>st;
        st.push({1,root});
        while(!st.empty()){
            auto it = st.top();
            st.pop();
            if(it.second->left){
                st.push({it.first+1,it.second->left});
            }
            if(it.second->right){
                st.push({it.first+1,it.second->right});
            }
            if(isLeaf(it.second)) ans = min(ans,it.first);
        }
        return ans;
    }
};