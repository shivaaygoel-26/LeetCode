
class Solution {
public:
    void path(TreeNode* root, string p, vector<string>& ans) {
        if(root == NULL) {
            return;
        }

        if(root->left == NULL && root->right == NULL) {
            ans.push_back(p);
            return;
        }

        if(root->left) {
            path(root->left, p + "->" + to_string(root->left->val), ans);
        }

        if(root->right) {
            path(root->right, p + "->" + to_string(root->right->val), ans);
        }
    }

    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> ans;

        if(root == NULL) {
            return ans;
        }

        path(root, to_string(root->val), ans);

        return ans;
    }
};