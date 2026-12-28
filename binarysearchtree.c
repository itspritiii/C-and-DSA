/*Write a C program to implement the following Trees related operations in details using built in C library/functions (do it using linked-list concepts):
a) Construct a Binary Search Tree (BST) from a sequence of 10 integer numbers (user input)
b) Find out the smallest and largest element from the above BST
c) Search an element (key) from the same BST
d) Traverse the BST in-order, preorder and postorder sequence
e) Display the height of the tree, leaves present in the tree and lowest common ancestor of two nodes  
f) Print all the nodes present at a given level (user input) of the tree
g) Delete a node from the BST and display the tree after deletion
h) Construct a binary tree from given inorder and preorder traversals of the tree and display the tree in inorder, preorder and postorder sequence
*/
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
    } else {
        root->right = insertNode(root->right, data);
    }
    return root;
}
struct Node* findMin(struct Node* root) {
    while (root->left != NULL) {
        root = root->left;
    }
    return root;
}
struct Node* findMax(struct Node* root) {
    while (root->right != NULL) {
        root = root->right;
    }
    return root;
}
struct Node* searchNode(struct Node* root, int key) {
    if (root == NULL || root->data == key) {
        return root;
    }
    if (key < root->data) {
        return searchNode(root->left, key);
    }
    return searchNode(root->right, key);
}
void inorderTraversal(struct Node* root) {
    if (root != NULL) {
        inorderTraversal(root->left);
        printf("%d ", root->data);
        inorderTraversal(root->right);
    }
}
void preorderTraversal(struct Node* root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preorderTraversal(root->left);
        preorderTraversal(root->right);
    }
}
void postorderTraversal(struct Node* root) {
    if (root != NULL) {
        postorderTraversal(root->left);
        postorderTraversal(root->right);
        printf("%d ", root->data);
    }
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
}
struct deleteNode(struct Node* root, int key) {
    if (root == NULL) {
        return root;
    }
    if (key < root->data) {
        root->left = deleteNode(root->left, key);
    } else if (key > root->data) {
        root->right = deleteNode(root->right, key);
    } else {
        if (root->left == NULL) {
            struct Node* temp = root->right;
            free(root);
            return temp;
        } else if (root->right == NULL) {
            struct Node* temp = root->left;
            free(root);
            return temp;
        }
        struct Node* temp = findMin(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }
    return root;
}

int main() {
    struct Node* root = NULL;
    int numbers[10], key;
    int i;

    printf("Enter 10 integer numbers to construct a BST:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &numbers[i]);
        root = insertNode(root, numbers[i]);
    }

    printf("\nBST constructed successfully.\n\n");

    if (root != NULL) {
        printf("Smallest element: %d\n", findMin(root)->data);
        printf("Largest element: %d\n\n", findMax(root)->data);
    } else {
        printf("BST is empty.\n\n");
        return 0;
    }

    printf("Enter the element to search: ");
    scanf("%d", &key);

    struct Node* result = searchNode(root, key);
    if (result != NULL) {
        printf("Element %d found in the BST.\n\n", key);
    } else {
        printf("Element %d not found in the BST.\n\n", key);
    }

    printf("In-order traversal: ");
    inorderTraversal(root);
    printf("\n");

    printf("Pre-order traversal: ");
    preorderTraversal(root);
    printf("\n");

    printf("Post-order traversal: ");
    postorderTraversal(root);
    printf("\n");

    return 0;
}
