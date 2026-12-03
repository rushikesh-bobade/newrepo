/************************************************************

    Following is the Binary Tree node structure:

    template <typename T>
    class TreeNode
    {
    public:
        T data;
        TreeNode<T> *left;
        TreeNode<T> *right;

        TreeNode(T data)
        {
            this -> data = data;
            left = NULL;
            right = NULL;
        }

        ~TreeNode()
        {
            if(left)
                delete left;
            if(right)
                delete right;
        }
    };

************************************************************/


bool isLeaf(TreeNode<int>* node) {
    return node != nullptr &&
           node->left == nullptr &&
           node->right == nullptr;
}

void addLeftBoundary(TreeNode<int>* root, vector<int>& ans) {
    TreeNode<int>* curr = root->left;

    while (curr) {
        if (!isLeaf(curr)) {
            ans.push_back(curr->data);
        }

        if (curr->left) {
            curr = curr->left;
        } else {
            curr = curr->right;
        }
    }
}

void addLeaves(TreeNode<int>* root, vector<int>& ans) {
    if (!root) return;

    if (isLeaf(root)) {
        ans.push_back(root->data);
        return;
    }

    addLeaves(root->left, ans);
    addLeaves(root->right, ans);
}

void addRightBoundary(TreeNode<int>* root, vector<int>& ans) {
    TreeNode<int>* curr = root->right;
    vector<int> temp;

    while (curr) {
        if (!isLeaf(curr)) {
            temp.push_back(curr->data);
        }

        if (curr->right) {
            curr = curr->right;
        } else {
            curr = curr->left;
        }
    }

    for (int i = (int)temp.size() - 1; i >= 0; i--) {
        ans.push_back(temp[i]);
    }
}

vector<int> traverseBoundary(TreeNode<int>* root) {
    vector<int> ans;

    if (!root) return ans;

    // Add root only if it is not a leaf
    if (!isLeaf(root)) {
        ans.push_back(root->data);
    }

    addLeftBoundary(root, ans);
    addLeaves(root, ans);
    addRightBoundary(root, ans);

    return ans;
}