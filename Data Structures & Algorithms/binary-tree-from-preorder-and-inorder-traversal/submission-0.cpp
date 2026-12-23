class Solution {
public:

    unordered_map<int, int> mp;
    int preIndex = 0;

    TreeNode* solve(vector<int>& preorder,
                    int left, int right) {

        // Base case
        if(left > right)
            return NULL;

        // First element in preorder is root
        int rootVal = preorder[preIndex++];

        TreeNode* root = new TreeNode(rootVal);

        // Find root position in inorder
        int mid = mp[rootVal];

        // Construct left subtree
        root->left = solve(preorder, left, mid - 1);

        // Construct right subtree
        root->right = solve(preorder, mid + 1, right);

        return root;
    }

    TreeNode* buildTree(vector<int>& preorder,
                        vector<int>& inorder) {

        int n = inorder.size();

        // Store inorder positions
        for(int i = 0; i < n; i++)
        {
            mp[inorder[i]] = i;
        }

        return solve(preorder, 0, n - 1);
    }
};