class Codec {
public:

    // Serialize: Tree -> String
    string serialize(TreeNode* root) {

        if(root == NULL)
            return "";

        string ans = "";
        queue<TreeNode*> q;

        q.push(root);

        while(!q.empty())
        {
            TreeNode* curr = q.front();
            q.pop();

            if(curr == NULL)
            {
                ans += "null,";
            }
            else
            {
                ans += to_string(curr->val) + ",";

                q.push(curr->left);
                q.push(curr->right);
            }
        }

        return ans;
    }

    // Deserialize: String -> Tree
    TreeNode* deserialize(string data) {

        if(data.empty())
            return NULL;

        stringstream ss(data);
        string val;

        getline(ss, val, ',');

        TreeNode* root = new TreeNode(stoi(val));

        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty())
        {
            TreeNode* curr = q.front();
            q.pop();

            // Left child
            if(getline(ss, val, ','))
            {
                if(val != "null")
                {
                    curr->left = new TreeNode(stoi(val));
                    q.push(curr->left);
                }
            }

            // Right child
            if(getline(ss, val, ','))
            {
                if(val != "null")
                {
                    curr->right = new TreeNode(stoi(val));
                    q.push(curr->right);
                }
            }
        }

        return root;
    }
};