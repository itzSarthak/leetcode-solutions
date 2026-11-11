class Solution 
{
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder)
    {
        map<int,int>mp;
        for(int i = 0; i < inorder.size(); i++)
            mp[inorder[i]] = i;

        TreeNode* root = buildTree(preorder,0,preorder.size() - 1,inorder,0,inorder.size() - 1,mp);
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder,int preStart,int preEnd, vector<int>& inorder,int inStart,int inEnd,map<int,int>& mp)
    {
        if(preStart > preEnd || inStart > inEnd) return NULL;

        TreeNode* root = new TreeNode(preorder[preStart]);
        int inroot = mp[root->val];
        int numsleft = inroot - inStart;

        root->left = buildTree(preorder,preStart + 1,preStart + numsleft,inorder,inStart,inroot - 1,mp);
        root->right = buildTree(preorder,preStart + numsleft + 1,preEnd,inorder,inroot + 1,inEnd,mp);

        return root;
    }
    

};