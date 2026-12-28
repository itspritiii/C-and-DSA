//Wap to implement binary search tree and perform inorder traversal and print it , height of tee and leaves present in the tree and last lowest common ancester
#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}
struct Node* insertNode(struct Node* root, int data) {
    if (root == NULL) {
        return createNode(data);
    }
    if (data < root->data) {
        root->left = insertNode(root->left, data);
    } else if (data > root->data) {
        root->right = insertNode(root->right, data);
    }
    return root;
}
void inorderTraversal(struct Node* root)
{
   if (root == NULL) {
       return;
   }
   inorderTraversal(root->left);
   printf("%d ", root->data);
   inorderTraversal(root->right);
}
int height(struct Node* root)
{
    if (root == NULL)
        return 0;
    else
    {
        int leftHeight = height(root->left);
        int rightHeight = height(root->right);
        if (leftHeight > rightHeight)
            return leftHeight + 1;
        else
            return rightHeight + 1;
    }
}
int leaves(struct Node* root)
{
    if (root == NULL)
        return 0;
    if (root->left == NULL && root->right == NULL)
        printf("%d ", root->data);
    return leaves(root->left) + leaves(root->right);
}   

struct Node* ancestor(struct Node* root, int n1, int n2)
{
    if (root == NULL)
        return NULL;
    if (root->data > n1 && root->data > n2)
        return ancestor(root->left, n1, n2);
    if (root->data < n1 && root->data < n2)
        return ancestor(root->right, n1, n2);
    return root;
}
 int main()
 {
    struct Node *root =NULL;
    printf("Enter the number of nodes in the binary search tree: ");
    int n;
    scanf("%d", &n);
    printf("Enter the values of the nodes:\n");
    for (int i = 0; i < n; i++) {
        int value;
        scanf("%d", &value);
        root = insertNode(root, value);
    }
    printf("IN-ORDER TRAVERSAL: ");
    inorderTraversal(root);
    printf("Height of the tree: %d\n", height(root));
    printf("Leaf nodes: ");
    leaves(root);
    int n1, n2;
    printf("Enter two nodes to find their lowest common ancestor:");
    scanf("%d %d", &n1, &n2);
    struct Node* lca = ancestor(root, n1, n2);
    if (lca != NULL) {
        printf("Lowest Common Ancestor of %d and %d is: %d\n", n1, n2, lca->data);
    } else {
        printf("One or both nodes not found in the tree.\n");
    }
 }