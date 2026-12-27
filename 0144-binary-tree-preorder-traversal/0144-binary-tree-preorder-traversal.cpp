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
    vector<int> preorderTraversal(TreeNode* root) {
        
        vector<int> ans;

        if (root ==  nullptr) return ans;
        stack<TreeNode*> stk;
        stk.push(root);

        while (!stk.empty()){
            int size= stk.size();
            for (int i = 0 ; i<size ; i++){
                TreeNode* node = stk.top();
                stk.pop();
                if (node->right != nullptr) stk.push(node->right);
                if (node->left != nullptr) stk.push(node->left);
                ans.push_back(node->val);
            }
        }
        return ans;
    }
};