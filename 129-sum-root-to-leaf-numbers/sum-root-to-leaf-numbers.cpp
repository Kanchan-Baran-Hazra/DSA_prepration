#include <bits/stdc++.h>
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
    void helper(TreeNode* root, string& s, int& ans) {
        if (root == nullptr) return;

        s.push_back(root->val + '0');

        // Leaf node: no left or right children
        if (root->left == nullptr && root->right == nullptr) {
            ans += stoi(s);
        } else {
            if (root->left != nullptr) helper(root->left, s, ans);
            if (root->right != nullptr) helper(root->right, s, ans);
        }

        s.pop_back();
    }

public:
    int sumNumbers(TreeNode* root) {
        string path = "";
        int ans = 0;
        helper(root, path, ans);
        return ans;
    }
};