class Solution
{
    public:
        void flatten(TreeNode* root)
        {
            TreeNode* currNode = root;
            while(currNode)
            {
                if(currNode->left)
                {
                    TreeNode* prev = currNode->left;
                    while(prev->right) prev = prev->right;

                    prev->right = currNode->right;
                    currNode->right = currNode->left;
                    currNode->left = NULL;
                }

                currNode = currNode->right;
            }

        }
};