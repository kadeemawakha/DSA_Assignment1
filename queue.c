#include "queue.h"
#include <stdlib.h>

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
        return 1; // Memory allocation failed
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
    return 0; // Successfully added
}

// Removes a user from the front of the queue and stores it in removedUser

int dequeue(Queue* q, User* removedUser)
{
    if (isEmpty(q))
    {
        return 1; // Queue is empty
    }
    struct Node* temp = q->head;

    // Store the removed user

    *removedUser = temp->data;

    // Move head to the next node

    q->head = q->head->next;
    free(temp); // Free the memory of the removed node

    if (q->head == NULL)
    {
        q->tail = NULL; // If the queue is now empty, set tail to NULL
    }
    return 0; // Successfully removed
}

// Generates a random user with a random username, level, and faction

User generateRandomUser()
{
    User user;

    const char charset[] =
        "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
        "abcdefghijklmnopqrstuvwxyz"
        "0123456789";

    int charsetSize = sizeof(charset) - 1; // Ignore null terminator

    // Generate a random username (10 characters + null terminator)

    for (int i = 0; i < 10; i++)
    {
        user.username[i] = charset[rand() % charsetSize];
    }
    user.username[10] = '\0'; // Null-terminate the string

    // Generate a random level between 1 and 60

    user.level = 1 + rand() % 60;

    // Assign a random faction

    user.faction = rand() % 3; // Assumes there are 3 factions: RED, BLUE, GREEN
    return user;
}

// Enqueues a specified number of random users into the queue

int enqueueRandomUsers(Queue* q, int numUsers)
{
    for (int i = 0; i < numUsers; i++)
    {
        User randomUser = generateRandomUser();
        if (enqueue(q, randomUser) != 0)
        {
            return 1; // Memory allocation failed
        }
    }
    return 0; // Successfully added all users
}