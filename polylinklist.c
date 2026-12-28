#include <stdio.h>
#include <stdlib.h>

struct Node {
    int coeff;
    int exp;
    struct Node *next;
};

// Create a new node
struct Node* createNode(int coeff, int exp) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->coeff = coeff;
    newNode->exp = exp;
    newNode->next = NULL;

    return newNode;
}

// Insert a term at the end
void insert(struct Node** head, int coeff, int exp) {
    struct Node* newNode = createNode(coeff, exp);

    if (*head == NULL) {
        *head = newNode;
        return;
    }

    struct Node* temp = *head;

    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newNode;
}

// Display polynomial
void display(struct Node* head) {
    while (head != NULL) {
        printf("%dx^%d", head->coeff, head->exp);

        if (head->next != NULL)
            printf(" + ");

        head = head->next;
    }

    printf("\n");
}

// Add two polynomials
struct Node* addPolynomial(struct Node* p, struct Node* q) {

    struct Node* result = NULL;

    while (p != NULL && q != NULL) {

        // Same exponent
        if (p->exp == q->exp) {

            int sum = p->coeff + q->coeff;

            if (sum != 0)
                insert(&result, sum, p->exp);

            p = p->next;
            q = q->next;
        }

        // p has larger exponent
        else if (p->exp > q->exp) {

            insert(&result, p->coeff, p->exp);

            p = p->next;
        }

        // q has larger exponent
        else {

            insert(&result, q->coeff, q->exp);

            q = q->next;
        }
    }

    // Remaining terms of p
    while (p != NULL) {
        insert(&result, p->coeff, p->exp);
        p = p->next;
    }

    // Remaining terms of q
    while (q != NULL) {
        insert(&result, q->coeff, q->exp);
        q = q->next;
    }

    return result;
}

int main() {

    struct Node* P1 = NULL;
    struct Node* P2 = NULL;

    // P1 = 3x^2 + 2x + 1
    insert(&P1, 3, 2);
    insert(&P1, 2, 1);
    insert(&P1, 1, 0);

    // P2 = 2x^2 + 4x + 3
    insert(&P2, 2, 2);
    insert(&P2, 4, 1);
    insert(&P2, 3, 0);

    printf("Polynomial 1: ");
    display(P1);

    printf("Polynomial 2: ");
    display(P2);

    struct Node* result = addPolynomial(P1, P2);

    printf("Result: ");
    display(result);

    return 0;
}