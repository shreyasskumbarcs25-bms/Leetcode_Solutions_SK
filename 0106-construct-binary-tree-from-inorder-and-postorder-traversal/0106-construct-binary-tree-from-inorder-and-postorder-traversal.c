
struct TreeNode* build(int* inorder, int* postorder,
                       int start, int end, int* index) {
    if (start > end)
        return NULL;

    int val = postorder[(*index)--];

    struct TreeNode* root = malloc(sizeof(struct TreeNode));
    root->val = val;
    root->left = NULL;
    root->right = NULL;

    int i;
    for (i = start; i <= end; i++) {
        if (inorder[i] == val)
            break;
    }

    root->right = build(inorder, postorder, i + 1, end, index);
    root->left = build(inorder, postorder, start, i - 1, index);

    return root;
}

struct TreeNode* buildTree(int* inorder, int inorderSize,
                           int* postorder, int postorderSize) {
    int index = postorderSize - 1;

    return build(inorder, postorder, 0, inorderSize - 1, &index);
}
