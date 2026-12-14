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
class Solution
{
    public:
        TreeNode* findlastright(TreeNode* root)
        {
            if(root->right == NULL) return root;
            return findlastright(root->right);
        }
        TreeNode* connectNode(TreeNode* root)
        {
            if(root->left == NULL) return root->right;
            if(root->right == NULL) return root->left;

            TreeNode* rightchild = root->right;
            TreeNode* rightmostleaf = findlastright(root->left);

            rightmostleaf->right = rightchild;
            return root->left;
        }
        TreeNode* deleteNode(TreeNode* root, int key)
        {
            if(root == NULL) return root;
            if(root->val == key) return connectNode(root);

            TreeNode* currNode = root;
            while(currNode)
            {
                if(currNode->val > key)
                {
                    if(currNode->left && currNode->left->val == key)
                    {
                        currNode->left = connectNode(currNode->left);
                        break;
                    }
                    else currNode = currNode->left;
                }
                else
                {
                    if(currNode->right && currNode->right->val == key)
                    {
                        currNode->right = connectNode(currNode->right);
                        break;
                    }
                    else currNode = currNode->right;
                }
            }

            return root;
        }
};