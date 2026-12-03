# Boundary Traversal of Binary Tree

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

# Boundary Traversal of Binary Tree
Hard
0/120
Average time to solve is 20m
Contributed by
Sarthak
550 upvotes
Asked in companies
## Problem statement
Send feedback

You are given a binary tree having  ***'n'** * nodes.

The boundary nodes of a binary tree include the nodes from the left and right boundaries and the leaf nodes, each node considered once.

Figure out the boundary nodes of this binary tree in an Anti-Clockwise direction starting from the root node.

 **Example :** 

```
Input: Consider the binary tree A as shown in the figure:

```

```
Output: [10, 5, 3, 7, 18, 25, 20]

Explanation: As shown in the figure

The nodes on the left boundary are [10, 5, 3]

The nodes on the right boundary are [10, 20, 25]

The leaf nodes are [3, 7, 18, 25].

Please note that nodes 3 and 25 appear in two places but are considered once.

```

Detailed explanation (Input/output format, Notes, Images)
 **Sample Input 1:** 

```
10 5 20 3 8 18 25 -1 -1 7 -1 -1 -1 -1 -1 -1 -1

```

 **Sample Output 1:** 

```
10 5 3 7 18 25 20

```

 **Explanation of Sample Input 1:** 

```
The nodes on the left boundary are [10, 5, 3]

The nodes on the right boundary are [10, 20, 25]

The leaf nodes are [3, 7, 18, 25].

Please note that nodes 3 and 25 appear in two places but are considered once.

```

 **Sample Input 2:** 

```
100 50 150 25 75 140 200 -1 30 70 80 -1 -1 -1 -1 -1 35 -1 -1 -1 -1 -1 -1

```

 **Sample Output 2:** 

```
100 50 25 30 35 70 80 140 200 150

```

 **Constraints:** 

```
1 <= n <= 10000

Where 'n' is the total number of nodes in the binary tree.

Time Limit: 1 sec

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-03T21:28:03.375Z  

```cpp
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
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/boundary-traversal_790725?interviewProblemRedirection=true&difficulty%5B%5D=Hard&leftPanelTabValue=SUBMISSION)