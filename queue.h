#ifndef QUEUE_H
#define QUEUE_H

// Existing or future queue declarations go here

#endif // QUEUE_H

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
    enum Faction faction;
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