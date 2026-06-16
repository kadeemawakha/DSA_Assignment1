#include <stdio.h>
#include <stdlib.h>
#include <xkeycheck.h>

enum Faction
{
    RED,
    BLUE,
    GREEN
};

struct User
{
    char username[11];
    int level;
    enum faction;
};

typedef struct User User;

struct Node
{
    struct User data;
    struct Node* next;
};

struct Queue
{
    struct Node* head;
    struct Node* tail;
};

// Define Queue as a typedef for struct Queue
typedef struct Queue Queue;

 void initializeQueue(Queue* q);
int isEmpty(Queue* q);
int enqueue(Queue* q, User user);
int dequeue(Queue* q, User* removedUser);
User generateRandomUser();
int enqueueRandomUsers(Queue* q, int numUsers);
void printUser(User user);



int main()
{

}

// Initializes the queue by setting head and tail to NULL
void initializeQueue(Queue* q)
{
    q->head = NULL;
    q->tail = NULL;
}

// Checks if the queue is empty by verifying if head is NULL
int isEmpty(Queue* q)
{
    return q->head == NULL;
}

// Adds a new user to the end of the queue
int enqueue(Queue* q, User user)
{
	// allocate memory for a new node

    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL)
    {
        return 0; // Memory allocation failed
    }
    newNode->data = user;
    newNode->next = NULL;
    if (isEmpty(q))
    {
        q->head = newNode;
        q->tail = newNode;
    }
    else
    {
        q->tail->next = newNode;
        q->tail = newNode;
    }
	return 1; // Successfully added
}




