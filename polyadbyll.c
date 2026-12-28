#include <stdio.h>
#include <stdlib.h>

struct node
{
    int coeff;
    int power;
    struct node *next;
};

void insert(struct node **head, int coeff, int power)
{
    struct node *newnode, *temp;

    newnode = (struct node *)malloc(sizeof(struct node));

    newnode->coeff = coeff;
    newnode->power = power;
    newnode->next = NULL;

    if (*head == NULL)
    {
        *head = newnode;
    }
    else
    {
        temp = *head;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newnode;
    }
}

struct node *add(struct node *p1, struct node *p2)
{
    struct node *result = NULL;

    while (p1 != NULL && p2 != NULL)
    {
        if (p1->power == p2->power)
        {
            insert(&result, p1->coeff + p2->coeff, p1->power);
            p1 = p1->next;
            p2 = p2->next;
        }
        else if (p1->power > p2->power)
        {
            insert(&result, p1->coeff, p1->power);
            p1 = p1->next;
        }
        else
        {
            insert(&result, p2->coeff, p2->power);
            p2 = p2->next;
        }
    }

    while (p1 != NULL)
    {
        insert(&result, p1->coeff, p1->power);
        p1 = p1->next;
    }

    while (p2 != NULL)
    {
        insert(&result, p2->coeff, p2->power);
        p2 = p2->next;
    }

    return result;
}

void display(struct node *head)
{
    struct node *temp = head;

    while (temp != NULL)
    {
        printf("%dx^%d", temp->coeff, temp->power);

        if (temp->next != NULL)
        {
            printf("+");
        }

        temp = temp->next;
    }
}

int main()
{
    struct node *poly1 = NULL;
    struct node *poly2 = NULL;
    struct node *sum = NULL;

    int maxPower, coeff, i;

    printf("Polynomial-1:\n");

    printf("Enter the Maximum power of x: ");
    scanf("%d", &maxPower);

    for (i = maxPower; i >= 0; i--)
    {
        printf("Enter the coefficient of degree %d: ", i);
        scanf("%d", &coeff);

        insert(&poly1, coeff, i);
    }

    printf("Polynomial-2:\n");

    printf("Enter the Maximum power of x: ");
    scanf("%d", &maxPower);

    for (i = maxPower; i >= 0; i--)
    {
        printf("Enter the coefficient of degree %d: ", i);
        scanf("%d", &coeff);

        insert(&poly2, coeff, i);
    }

    sum = add(poly1, poly2);

    printf("Sum: ");
    display(sum);
    printf("\n");

    return 0;
}