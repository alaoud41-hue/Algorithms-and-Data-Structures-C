#include <stdio.h>
#include <stdlib.h>

typedef struct Node_s {
    int val;
    struct Node_s *left;
    struct Node_s *right;
} Node;

typedef Node *Tree;

Node* newNode(int v) {
    Node *n = (Node*)malloc(sizeof(Node));
    if (!n) exit(1);
    n->val = v;
    n->left = NULL;
    n->right = NULL;
    return n;
}

int countNodes(Tree A) {
    if (A == NULL) return 0;
    return 1 + countNodes(A->left) + countNodes(A->right);
}

Tree createBalancedTree(Tree A, int val) {
    if (A == NULL) return newNode(val);

    int g = countNodes(A->left);
    int d = countNodes(A->right);

    if (g <= d) {
        A->left = createBalancedTree(A->left, val);
    } else {
        A->right = createBalancedTree(A->right, val);
    }
    return A;
}

int compareTrees(Tree A1, Tree A2) {
    if (A1 == NULL && A2 == NULL) return 0;
    if (A1 == NULL || A2 == NULL) return 1;
    if (A1->val != A2->val) return 1;

    int resL = compareTrees(A1->left, A2->left);
    int resR = compareTrees(A1->right, A2->right);

    return (resL == 0 && resR == 0) ? 0 : 1;
}

Tree insertBST(Tree A, int val) {
    if (A == NULL) return newNode(val);

    if (val < A->val) {
        A->left = insertBST(A->left, val);
    } else if (val > A->val) {
        A->right = insertBST(A->right, val);
    }
    return A;
}

Tree addAll(Tree src, Tree dest) {
    if (src == NULL) return dest;
    dest = insertBST(dest, src->val);
    dest = addAll(src->left, dest);
    dest = addAll(src->right, dest);
    return dest;
}

Tree convertToBST(Tree A) {
    Tree res = NULL;
    res = addAll(A, res);
    return res;
}

void displayInOrder(Tree A) {
    if (A != NULL) {
        displayInOrder(A->left);
        printf("%d ", A->val);
        displayInOrder(A->right);
    }
}

Node* searchBST(Tree A, int val) {
    if (A == NULL) return NULL;
    if (A->val == val) return A;

    if (val < A->val)
        return searchBST(A->left, val);
    else
        return searchBST(A->right, val);
}

Node* minBST(Tree A) {
    Node* current = A;
    while (current && current->left != NULL) {
        current = current->left;
    }
    return current;
}

Tree deleteBST(Tree A, int val) {
    if (A == NULL) return NULL;

    if (val < A->val) {
        A->left = deleteBST(A->left, val);
    } else if (val > A->val) {
        A->right = deleteBST(A->right, val);
    } else {
        // Case 1: Leaf node
        if (A->left == NULL && A->right == NULL) {
            free(A);
            return NULL;
        }
        // Case 2: One child
        else if (A->left == NULL) {
            Node *tmp = A->right;
            free(A);
            return tmp;
        } else if (A->right == NULL) {
            Node *tmp = A->left;
            free(A);
            return tmp;
        }
        // Case 3: Two children
        Node *tmp = minBST(A->right);
        A->val = tmp->val;
        A->right = deleteBST(A->right, tmp->val);
    }
    return A;
}

void destroyTree(Tree A) {
    if (A == NULL) return;
    destroyTree(A->left);
    destroyTree(A->right);
    free(A);
}

int main() {
    Tree bst = NULL;
    int values[] = {50, 30, 70, 20, 40, 60, 80};
    for (int i = 0; i < 7; i++) {
        bst = insertBST(bst, values[i]);
    }

    printf("BST (In-order): ");
    displayInOrder(bst);
    printf("\n");

    bst = deleteBST(bst, 30);
    printf("After deleting 30: ");
    displayInOrder(bst);
    printf("\n");

    destroyTree(bst);
    return 0;
}
