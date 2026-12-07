
class Solution {
public:

    void pushLeft(TreeNode* root, stack<TreeNode*>& st) {
        while(root != NULL) {
            st.push(root);
            root = root->left;
        }
    }

    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {

        stack<TreeNode*> s1, s2;
        vector<int> ans;

        pushLeft(root1, s1);
        pushLeft(root2, s2);

        while(!s1.empty() || !s2.empty()) {

            // Select the smaller available element
            stack<TreeNode*> &st =
                (s2.empty() || (!s1.empty() &&
                s1.top()->val <= s2.top()->val)) ? s1 : s2;

            TreeNode* curr = st.top();
            st.pop();

            ans.push_back(curr->val);

            // Process right subtree
            pushLeft(curr->right, st);
        }

        return ans;
    }
};
