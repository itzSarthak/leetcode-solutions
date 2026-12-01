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
    TreeNode* buildTree(vector<int>& inorder,int inStart,int inEnd, vector<int>& postorder,int postStart,int postEnd,map<int,int>& mp)
    {
        if(inStart > inEnd || postStart > postEnd) return NULL;

        TreeNode* root = new TreeNode(postorder[postEnd]);
        int inroot = mp[root->val];
        int numsleft = inroot - inStart;

        root->left = buildTree(inorder,inStart,inroot - 1,postorder,postStart,postStart + numsleft - 1,mp);
        root->right = buildTree(inorder,inroot + 1,inEnd,postorder,postStart + numsleft,postEnd - 1,mp);

        return root;
    }
        TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder)
        {
            if(inorder.size() != postorder.size())  return NULL;

            // this mp will tell us the idx of a node(in inorder) which is identify as root(in postorder)
            map<int,int>mp;
            for(int i = 0; i < inorder.size(); i++)
                mp[inorder[i]] = i;

            TreeNode* root = buildTree(inorder,0,inorder.size() - 1,postorder,0,postorder.size() - 1,mp);
            return root;
        }
};