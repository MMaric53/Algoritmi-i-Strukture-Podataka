#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct Node* Position;

struct Node
{
	int el;
	struct Node* next;
};

void push(Position P)
{
    Position q;
    q = (Position)malloc(sizeof(struct Node));
    q->el = rand()%90+11;
    q->next = P->next;
    P->next = q;
}

void pop(Position P)
{
    if (P->next == NULL)
    {
        printf("Stog je vec prazan");
    }
    else {
     Position q = P->next;

     P->next = q->next;
     free(q);
    }
}

void Ispis(Position P) {
    printf("\nIspis liste: \n");
    P = P->next;
    while (P != NULL)
    {
        printf("%d \n", P->el);
        P = P->next;
    }
}

void StaviURed(Position P) {
    Position q;
    q = (Position)malloc(sizeof(struct Node));
    q->el = rand() % 90 + 11;

    while (P->next != NULL)
        P = P->next;

    q->next = P->next;
    P->next = q;
}

void SkiniSReda(Position P) {
    if (P->next == NULL)
    {
        printf("Red je vec prazan");
    }
    else {
        Position q = P->next;

        P->next = q->next;
        free(q);
    }
}
int main()
{
    struct Node Shead;
    Shead.next = NULL;

    printf("\nStog: \n");
    pop(&Shead);
    push(&Shead);
    push(&Shead);
    push(&Shead);
    Ispis(&Shead);
    pop(&Shead);
    Ispis(&Shead);
    pop(&Shead);
    Ispis(&Shead);

    struct Node Rhead;
    Rhead.next = NULL;

    printf("\nRed: \n");
    StaviURed(&Rhead);
    Ispis(&Rhead);
    StaviURed(&Rhead);
    Ispis(&Rhead);
    SkiniSReda(&Rhead);
    Ispis(&Rhead);
    StaviURed(&Rhead);
    Ispis(&Rhead);
    SkiniSReda(&Rhead);
    Ispis(&Rhead);
	return 0;
}

