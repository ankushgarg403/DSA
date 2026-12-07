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
    void inorder(TreeNode* root , vector<int> &ans){
        if(root == NULL) return;
        
        inorder(root -> left , ans);
        ans.push_back(root -> val);
        inorder(root -> right , ans);
    }

    vector<int> mergeArray(vector<int> a , vector<int> b){
        int n1 = a.size();
        int n2 = b.size();
        vector<int> ans(n1+n2);
        
        int i = 0 , j = 0;
        int k = 0;
        
        while(i < n1 && j < n2){
            if(a[i] < b[j]){
                ans[k++] = a[i];
                i++;
            }    
            else{
                ans[k++] = b[j];
                j++;
            }
        }
        
        while(i < n1){
            ans[k++] = a[i];
            i++;
        }
        while(j < n2){
            ans[k++] = b[j];
            j++;
        }
        
        return ans;
        
    }
    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {
        vector<int> ans1;
        vector<int> ans2;
        
        inorder(root1 , ans1);
        inorder(root2 , ans2);
        
        vector<int> mergea = mergeArray(ans1,ans2);
        
        return mergea;
    }
};