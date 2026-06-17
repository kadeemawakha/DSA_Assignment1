#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "queue.h"

// Prints the details of a user

void printUser(User user)
{
    const char* factionNames[] = {"RED", "BLUE", "GREEN"};
    printf("Username: %s, Level: %d, Faction: %s\n", user.username, user.level, factionNames[user.faction]);
}

// Main function to demonstrate the queue operations

int main(int argc, char* argv[])
{
    if (argc != 2)
    {
        printf("Usage: %s <number_of_users>\n", argv[0]);
        return 1;
    }

    Queue userQueue;

    initializeQueue(&userQueue);

    // Seed the random number generator

    srand((unsigned int)time(NULL));

    // Define the number of users to enqueue

    int numUsers = atoi(argv[1]);

    if (numUsers <= 0)
    {
        printf("Number of users must be greater than 0.\n");
        return 1;
    }

    // Enqueue 5 random users

    if (enqueueRandomUsers(&userQueue, numUsers) != 0)
    {
        printf("Failed to enqueue random users due to memory allocation failure.\n");
        return 1;
    }

    // Dequeue and print all users

    User removedUser;

    while (dequeue(&userQueue, &removedUser) == 0)
    {
        printUser(removedUser);
    }
    return 0;
}





