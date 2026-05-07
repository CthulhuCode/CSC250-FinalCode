#include <stdio.h>
#include <stdlib.h>

//Define node structure - written in class
typedef struct node{

    int data;
    struct node* next;

}node;

//Insert node at beginning of the list - written in class
node *insertFront(node *head, int val)
{
    node *newNode;
    newNode = malloc(sizeof(node));

    newNode->data = val;
    newNode->next = NULL;

    if(head == NULL)
    {
        head = newNode;
    }else
        newNode->next = head;

    return newNode;
}

//Insert node at end of list - writen in class
void insertBack(node *head, int val)
{
    node *newNode;
    newNode = malloc(sizeof(node));

    newNode->data = val;
    newNode->next = NULL;

    node *current;
    current = head;

    while(current->next != NULL)
    {
        current = current->next;
    }
    current->next = newNode;
}

void printList(node *head)
{
    node *current;
    current = head;
    //printf("---- LIST ----\n");
    while(current != NULL)
    {
        printf("%d  ", current->data);
        current = current->next;
    }
    printf("\n");
}

void printIndex(node *head, int index)
{
    int i = 0; //used to count to the index
    node *current;
    current = head;
    while (i < index)
    {
        current = current->next;
        i++;
    }
    printf("%d ", current->data);
}

int isInList(node *head, int val)
{
    node *current;
    current = head;
    while (current->next != NULL)
    {
        if (current->data == val)
        {
            return 1;
        }
        current = current->next;
    }
    return 0;
}

int sizeOfList(node *head)
{
    node *current;
    current = head;
    int i = 1;//since we start at the head value before getting into the loop, starting at zero 
    //wouldn't count the first value of the list, in this case 358.
    while (current->next != NULL)
    {
        i++;
        current = current->next;
    }
    return i;
}

int findMin(node *head)
{
    node *current;
    current = head;
    int small;//used to keep track of the smaller number
    small = current->data; //place the first number to compare
    while (current->next != NULL)
    {
        if (current->next->data < small)
        {
            small = current->next->data;
        }
        current = current->next;
    }
    return small;
}

int findMax(node *head)
{
    node *current;
    current = head;
    int large;//used to keep track of the smaller number
    large = current->data; //place the first number to compare
    while (current->next != NULL)
    {
        if (current->next->data > large)
        {
            large = current->next->data;
        }
        current = current->next;
    }
    return large;
}

int main()
{
    //--DO NOT CHANGE THIS SECTION--//
    //Create and initialize head pointer
    node *head = NULL;
    int check; //used to catch return val from isInList
    int size; //used to catch return value for sizeOfList
    int min;//min catch
    int max;//do I even need to explain what this is for?

    //~~~~Insert Nodes~~~~//
    head = insertFront(head, 42);
    head = insertFront(head, 37);
    head = insertFront(head, 235);
    head = insertFront(head, 877);
    head = insertFront(head, 88);
    head = insertFront(head, 401);
    head = insertFront(head, 323);
    head = insertFront(head, 461);
    head = insertFront(head, 784);
    head = insertFront(head, 358);
    insertBack(head, 12);
    insertBack(head, 713);
    insertBack(head, 209);
    insertBack(head, 466);
    insertBack(head, 55);
    insertBack(head, 10);
    insertBack(head, 515);
    insertBack(head, 2);
    insertBack(head, 75);
    insertBack(head, 199);

        //Print the list
    printf("--Initial List--\n");
    printList(head);

        //--END OF SECTION--//
    
    printf("The value located at index 6 is ");
    printIndex(head, 6);
    printf("\n");
    printf("The value located at index 10 is ");
    printIndex(head, 10);
    printf("\n");
    printf("The value located at index 16 is ");
    printIndex(head, 16);
    printf("\n");
    check = isInList(head, 89);
    if (check == 1)
    {
        printf("The value of 89 is in the list\n");
    }
    else
    {
        printf("The value of 89 is not in the list\n");
    }
    check = isInList(head, 55);
    if (check == 1)
    {
        printf("The value of 55 is in the list\n");
    }
    else
    {
        printf("The value of 55 is not in the list\n");
    }
    size = sizeOfList(head);
    printf("The list has %d values in it\n", size);
    min = findMin(head);
    printf("The smallest number in the list is %d \n", min);
    max = findMax(head);
    printf("The largest number in the list is %d \n", max);
}