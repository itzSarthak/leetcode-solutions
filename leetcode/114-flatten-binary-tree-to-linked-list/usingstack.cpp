class Solution
{
    public:
        void flatten(TreeNode* root)
        {
            TreeNode* currNode = root;
            stack<TreeNode* > st;
            st.push(root);

            while(!st.empty() && currNode)
            {
                currNode = st.top();
                st.pop();

                if(currNode->right) st.push(currNode->right);
                if(currNode->left) st.push(currNode->left);

                if(!st.empty()) currNode->right = st.top();

                currNode->left = NULL;
            }

        }
};