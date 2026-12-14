
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node* createList(int n) {
    struct Node *head = NULL, *temp = NULL, *newNode;
    int i;

    for(i = 0; i < n; i++) {
        newNode = (struct Node*)malloc(sizeof(struct Node));
        printf("Enter data: ");
        scanf("%d", &newNode->data);
        newNode->next = NULL;

        if(head == NULL)
            head = newNode;
        else
            temp->next = newNode;

        temp = newNode;
    }
    return head;
}

void display(struct Node *head) {
    while(head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

struct Node* sortList(struct Node *head) {
    struct Node *i, *j;
    int temp;

    for(i = head; i != NULL; i = i->next) {
        for(j = i->next; j != NULL; j = j->next) {
            if(i->data > j->data) {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
    return head;
}

struct Node* reverseList(struct Node *head) {
    struct Node *prev = NULL, *current = head, *next;

    while(current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }
    return prev;
}

struct Node* concatenate(struct Node *head1, struct Node *head2) {
    struct Node *temp = head1;

    if(head1 == NULL)
        return head2;

    while(temp->next != NULL)
        temp = temp->next;

    temp->next = head2;
    return head1;
}

int main() {
    struct Node *head1, *head2;

    int n1, n2;

    printf("Enter number of nodes in first list: ");
    scanf("%d", &n1);
    head1 = createList(n1);

    printf("Enter number of nodes in second list: ");
    scanf("%d", &n2);
    head2 = createList(n2);

    printf("\nFirst List: ");
    display(head1);

    printf("Second List: ");
    display(head2);

    head1 = sortList(head1);
    printf("\nSorted First List: ");
    display(head1);

    head1 = reverseList(head1);
    printf("Reversed First List: ");
    display(head1);

    head1 = concatenate(head1, head2);
    printf("Concatenated List: ");
    display(head1);

    return 0;
}
