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
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
        vector<vector<int>> ans;
        if(root==NULL) return ans;

        queue<TreeNode*> q;
        q.push(root);

        while(q.size()!=0){
            vector<TreeNode*> temp;
            while(q.size()!=0){
                temp.push_back(q.front());
                q.pop();
            }
            vector<int> temp_ans;
            for(int i=0;i<temp.size();i++){
                TreeNode* node=temp[i];
                temp_ans.push_back(node->val);

                if(node->left!=NULL) q.push(node->left);
                if(node->right!=NULL) q.push(node->right);
            }
            ans.push_back(temp_ans);
        }
        reverse(ans.begin(), ans.end());
        
        return ans;
    }
};