//WAP in binary tree to find the height of the tree, number of leaves and ancestor of two nodes and kth level of the tree and build tree from preorder and inorder traversals
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

int height(struct Node* root);
int leaves(struct Node* root);
struct Node* ancestor(struct Node* root, int n1, int n2);
void printKthLevel(struct Node* root, int k);
struct Node* buildTree(int preorder[], int inorder[], int start, int end);
 
int main() {
    struct Node* root = NULL;
    int preorder[10], inorder[10];
    int i, k, n1, n2;

    printf("Enter 10 integer numbers for preorder traversal:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &preorder[i]);
    }

    printf("Enter 10 integer numbers for inorder traversal:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &inorder[i]);
    }

    root = buildTree(preorder, inorder, 0, 9);

    printf("\nHeight of the tree: %d\n", height(root));
    
    printf("Leaves of the tree: ");
    leaves(root);
    printf("\n");

    printf("Enter two nodes to find their ancestor: ");
    scanf("%d %d", &n1, &n2);
    struct Node* anc = ancestor(root, n1, n2);
    if (anc != NULL) {
        printf("Ancestor of %d and %d is: %d\n", n1, n2, anc->data);
    } else {
        printf("No common ancestor found.\n");
    }

    printf("Enter the level to print nodes at that level: ");
    scanf("%d", &k);
    printf("Nodes at level %d: ", k);
    printKthLevel(root, k);
    printf("\n");

    return 0;
}

int height(struct Node* root) {
    if (root == NULL) {
        return 0;
    }
    int leftHeight = height(root->left);
    int rightHeight = height(root->right);
    return (leftHeight > rightHeight ? leftHeight : rightHeight) + 1;
}
int leaves(struct Node* root) {
    if (root == NULL) {
        return 0;
    }
    if (root->left == NULL && root->right == NULL) {
        printf("%d ", root->data);
        return 1;
    }
    return leaves(root->left) + leaves(root->right);
}
struct Node* ancestor(struct Node* root, int n1, int n2) {
    if (root == NULL) {
        return NULL;
    }
    if (root->data > n1 && root->data > n2) {
        return ancestor(root->left, n1, n2);
    }
    if (root->data < n1 && root->data < n2) {
        return ancestor(root->right, n1, n2);
    }
    return root;
}
void printKthLevel(struct Node* root, int k) {
    if (root == NULL) {
        return;
    }
    if (k == 0) {
        printf("%d ", root->data);
    } else {
        printKthLevel(root->left, k - 1);
        printKthLevel(root->right, k - 1);
    }
}
struct Node* buildTree(int preorder[], int inorder[], int start, int end) {
    static int preIndex = 0;
    if (start > end) {
        return NULL;
    }
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = preorder[preIndex++];
    node->left = node->right = NULL;

    if (start == end) {
        return node;
    }

    int inIndex;
    for (inIndex = start; inIndex <= end; inIndex++) {
        if (inorder[inIndex] == node->data) {
            break;
        }
    }

    node->left = buildTree(preorder, inorder, start, inIndex - 1);
    node->right = buildTree(preorder, inorder, inIndex + 1, end);

    return node;
}

