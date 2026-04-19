#include<stdio.h>
#include<stdlib.h>
#include<time.h>


struct N
{
    int Info;
    struct N *Next;
};

typedef struct N Linked_List;



Linked_List *Create_Linked_List(Linked_List *,int);
void Display_List(Linked_List *);


void main()
{
    Linked_List *Start = NULL;
    int n;
    srand(time(NULL));

    char op;
    while(1)
    {
        printf("\n1. Create a Linked List\n");
        printf("2. Display the Linked List\n");
        printf("0. Exit\nEnter your option : ");
        op = getche();
        switch(op)
        {
        case '1':
            printf("\nEnter amount of Number : ");
            scanf("%d",&n);
            Start = Create_Linked_List(Start,n);
            break;
        case '2':
            printf("\nList is as below\n");
            Display_List(Start);
            break;

        case '0':
            exit(0);
            break;
        }
    }
}

Linked_List *Create_Linked_List(Linked_List *Start,int n)
{
    Linked_List *Ptr;
    if(n > 0)
    {
        while(n)
        {
            if(Start == NULL)
            {
                Start = (Linked_List *)malloc(sizeof(Linked_List));
                Start->Info = (rand() % 1000) + 1;
                Start->Next = NULL;
                Ptr = Start;
            }
            else
            {
                Ptr->Next = (Linked_List *)malloc(sizeof(Linked_List));
                Ptr = Ptr->Next;
                Ptr->Info = (rand() % 1000) + 1;
                Ptr->Next = NULL;
            }
            n--;
        }
    }
    else
        Start = NULL;
    return Start;
}

void Display_List(Linked_List *Start)
{
    Linked_List *Ptr;
    Ptr = Start;
    while(Ptr != NULL)
    {
        printf("%5d",Ptr->Info);
        Ptr = Ptr->Next;
    }
}
