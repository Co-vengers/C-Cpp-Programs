#include <iostream>
#include <vector>
#include <queue>
#include <string>
#include <sstream>

using namespace std;

// Standard TreeNode definition
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

// 1. Build Tree from Level-Order Array (use -1 for null nodes)
TreeNode* buildTree(const vector<int>& nodes) {
    if (nodes.empty() || nodes[0] == -1) return nullptr;

    TreeNode* root = new TreeNode(nodes[0]);
    queue<TreeNode*> q;
    q.push(root);

    int i = 1;
    while (!q.empty() && i < nodes.size()) {
        TreeNode* curr = q.front();
        q.pop();

        // Left child
        if (i < nodes.size() && nodes[i] != -1) {
            curr->left = new TreeNode(nodes[i]);
            q.push(curr->left);
        }
        i++;

        // Right child
        if (i < nodes.size() && nodes[i] != -1) {
            curr->right = new TreeNode(nodes[i]);
            q.push(curr->right);
        }
        i++;
    }
    return root;
}

// 2. Helper to print Level-Order Traversal (to verify tree structure)
void printLevelOrder(TreeNode* root) {
    if (!root) {
        cout << "Empty Tree\n";
        return;
    }
    queue<TreeNode*> q;
    q.push(root);
    while (!q.empty()) {
        int size = q.size();
        for (int i = 0; i < size; i++) {
            TreeNode* curr = q.front();
            q.pop();
            if (curr) {
                cout << curr->val << " ";
                q.push(curr->left);
                q.push(curr->right);
            } else {
                cout << "null ";
            }
        }
        cout << "\n";
    }
}

// ==========================================
// PRACTICE YOUR TREE OPERATIONS HERE
// ==========================================
class Solution {
public:
    // Example: Inorder Traversal
    void inorder(TreeNode* root) {
        if (!root) return;
        inorder(root->left);
        cout << root->val << " ";
        inorder(root->right);
    }

    // Example: Max Depth / Height
    int maxDepth(TreeNode* root) {
        if (!root) return 0;
        return 1 + max(maxDepth(root->left), maxDepth(root->right));
    }

    int countInternalNodes(TreeNode* root){
        if(root == nullptr)
            return 0;
        if(root -> left == nullptr && root -> right == nullptr)
            return 0;
        else{
            return countInternalNodes(root -> left) + countInternalNodes(root -> right) + 1;
        }
    }

    int countTotalNodes(TreeNode* root){
        if(root == nullptr)
            return 0;
        
        return countTotalNodes(root -> left) + countTotalNodes(root -> right) + 1;
    }

    int height(TreeNode* root){
        if(root == nullptr)
            return 0;
        
        int l = 0;
        int r = 0;

        l = height(root -> left);
        r = height(root -> right);
        return max(l, r) + 1;
    }

    int countLeafNodes(TreeNode* root){
        if(root == nullptr)
            return 0;
        if(!root -> left && !root -> right)
            return 1;
        return countLeafNodes(root -> left) + countLeafNodes(root -> right);
    }
};

int main() {
    // Example Tree:
    //        1
    //       / \
    //      2   3
    //     / \   \
    //    4   5   6
    // Represent missing children with -1
    vector<int> input = {1, 2, 3, 4, 5, -1, 6};

    TreeNode* root = buildTree(input);

    cout << "Tree Structure (Level by Level):\n";
    printLevelOrder(root);

    Solution sol;
    cout << "\nInorder Traversal: ";
    sol.inorder(root);
    cout << "\n";

    cout << "Max Depth: " << sol.maxDepth(root) << "\n";

    cout<<"No. of internal nodes in tree: "<<sol.countInternalNodes(root)<<endl;

    cout<<"No. of total nodes in tree: "<<sol.countTotalNodes(root)<<endl;

    cout<<"Height of tree: "<<sol.height(root)<<endl;

    cout<<"No. of leaf nodes in tree: "<<sol.countLeafNodes(root)<<endl;

    return 0;
}
