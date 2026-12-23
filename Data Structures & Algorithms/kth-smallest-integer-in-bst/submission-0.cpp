class Solution {
public:
    int kthSmallest(TreeNode* root, int k) {

        stack<TreeNode*> st;
        TreeNode* curr = root;

        while(curr != NULL || !st.empty())
        {
            // Go to the leftmost node
            while(curr != NULL)
            {
                st.push(curr);
                curr = curr->left;
            }

            // Process the top node
            curr = st.top();
            st.pop();

            k--;

            // Found kth smallest element
            if(k == 0)
                return curr->val;

            // Move to the right subtree
            curr = curr->right;
        }

        return -1;
    }
};