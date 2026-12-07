#include <iostream>
#include <queue>
using namespace std;

// Definition of a tree node
struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = right = nullptr;
    }
};

// Function to count nodes with exactly one child
int countOneChildNodes(Node* root) {
    if (root == nullptr) return 0;

    int count = 0;
    if ((root->left && !root->right) || (!root->left && root->right)) {
        count = 1;
    }

    return count + countOneChildNodes(root->left) + countOneChildNodes(root->right);
}

// Function to build tree using level order input
Node* buildTree() {
    int val;
    cout << "Enter root value (-1 for NULL): ";
    cin >> val;

    if (val == -1) return nullptr;

    Node* root = new Node(val);
    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* curr = q.front();
        q.pop();

        int leftVal, rightVal;
        cout << "Enter left child of " << curr->data << " (-1 for NULL): ";
        cin >> leftVal;
        if (leftVal != -1) {
            curr->left = new Node(leftVal);
            q.push(curr->left);
        }

        cout << "Enter right child of " << curr->data << " (-1 for NULL): ";
        cin >> rightVal;
        if (rightVal != -1) {
            curr->right = new Node(rightVal);
            q.push(curr->right);
        }
    }

    return root;
}

// Main function
int main() {
    Node* root = buildTree();
    int result = countOneChildNodes(root);
    cout << "Number of nodes with exactly one child: " << result << endl;
    return 0;
}
