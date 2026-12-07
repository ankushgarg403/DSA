
class Solution {
public:

    TreeNode* head = NULL;
    TreeNode* tail = NULL;

    TreeNode* inorder(TreeNode* root) {

        if(root == NULL) return NULL;

        inorder(root->left);

        TreeNode* newNode = new TreeNode(root->val);

        if(head == NULL) {
            head = newNode;
            tail = newNode;
        }
        else {
            tail->right = newNode;
            tail = newNode;
        }

        inorder(root->right);

        return head;
    }

    TreeNode* merge(TreeNode* a, TreeNode* b) {

        TreeNode* head = NULL;
        TreeNode* tail = NULL;

        while(a != NULL && b != NULL) {

            TreeNode* temp;

            if(a->val <= b->val) {
                temp = a;
                a = a->right;
            }
            else {
                temp = b;
                b = b->right;
            }

            temp->left = tail;

            if(head == NULL) {
                head = temp;
            }
            else {
                tail->right = temp;
            }

            tail = temp;
        }

        TreeNode* remaining = (a != NULL) ? a : b;

        while(remaining != NULL) {

            TreeNode* temp = remaining;
            remaining = remaining->right;

            temp->left = tail;

            if(head == NULL) {
                head = temp;
            }
            else {
                tail->right = temp;
            }

            tail = temp;
        }

        if(tail != NULL)
            tail->right = NULL;

        return head;
    }

    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {

        head = NULL;
        tail = NULL;
        TreeNode* list1 = inorder(root1);

        head = NULL;
        tail = NULL;
        TreeNode* list2 = inorder(root2);

        TreeNode* ll = merge(list1, list2);

        vector<int> ans;

        while(ll != NULL) {
            ans.push_back(ll->val);
            ll = ll->right;
        }

        return ans;
    }
};
