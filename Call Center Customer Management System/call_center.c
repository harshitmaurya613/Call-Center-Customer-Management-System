#include <stdio.h>
#define SIZE 5

struct Customer {
    int id;
    char name[50];
};

struct Customer normal[SIZE], priority[SIZE];
int front = -1, rear = -1, df = -1, dr = -1;
int agents[SIZE], af = 0, ar = -1, count = 0, id = 101;
void addNormal() {
    if (rear == SIZE - 1) {
        printf("Queue Full!\n");
        return;
    }

    struct Customer c;
    c.id = id++;
    printf("Enter name: ");
    scanf(" %49[^\n]", c.name);

    if (front == -1) front = 0;
    normal[++rear] = c;
    printf("Normal Call Added!\n");
}
void addPriority() {
    if (dr == SIZE - 1) {
        printf("Deque Full!\n");
        return;
    }

    struct Customer c;
    c.id = id++;
    printf("Enter name: ");
    scanf(" %49[^\n]", c.name);

    if (df == -1) df = 0;
    priority[++dr] = c;
    printf("Priority Call Added!\n");
}
void handleCall() {
    struct Customer c;

    if (df != -1) {
        c = priority[df];
        if (df == dr) df = dr = -1;
        else df++;
        printf("Priority Call Handled\n");
    }
    else if (front != -1) {
        c = normal[front];
        if (front == rear) front = rear = -1;
        else front++;
        printf("Normal Call Handled\n");
    }
    else {
        printf("No Calls Waiting!\n");
        return;
    }

    printf("ID: %d\nName: %s\n", c.id, c.name);
}
void displayCalls() {
    int i;

    printf("\nPriority Calls:\n");
    for (i = df; df != -1 && i <= dr; i++)
        printf("%d %s\n", priority[i].id, priority[i].name);

    printf("\nNormal Calls:\n");
    for (i = front; front != -1 && i <= rear; i++)
        printf("%d %s\n", normal[i].id, normal[i].name);
}
void initializeAgents() {
    int i;
    for (i = 1; i <= SIZE; i++) {
        ar = (ar + 1) % SIZE;
        agents[ar] = i;
        count++;
    }
}
void assignAgent() {
    if (count == 0) {
        printf("No Agent Available!\n");
        return;
    }

    printf("Agent %d Assigned\n", agents[af]);
    af = (af + 1) % SIZE;
    count--;
}
void releaseAgent() {
    int agent, i;

    if (count == SIZE) {
        printf("All Agents Available!\n");
        return;
    }

    printf("Enter Agent Number (1-5): ");
    scanf("%d", &agent);

    if (agent < 1 || agent > SIZE) {
        printf("Invalid Agent!\n");
        return;
    }

    for (i = 0; i < count; i++) {
        if (agents[(af + i) % SIZE] == agent) {
            printf("Agent Already Available!\n");
            return;
        }
    }

    ar = (ar + 1) % SIZE;
    agents[ar] = agent;
    count++;
    printf("Agent %d Released!\n", agent);
}
void displayAgents() {
    int i;
    printf("Available Agents: ");

    if (count == 0) printf("None");

    for (i = 0; i < count; i++)
        printf("%d ", agents[(af + i) % SIZE]);

    printf("\n");
}
int main() {
    int choice;
    initializeAgents();

    do {
        printf("\n===== CALL CENTER SYSTEM =====\n");
        printf("1. Add Normal Call\n");
        printf("2. Add Priority Call\n");
        printf("3. Handle Call\n");
        printf("4. Display Calls\n");
        printf("5. Assign Agent\n");
        printf("6. Release Agent\n");
        printf("7. Display Agents\n");
        printf("8. Exit\n");
        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addNormal(); break;
            case 2: addPriority(); break;
            case 3: handleCall(); break;
            case 4: displayCalls(); break;
            case 5: assignAgent(); break;
            case 6: releaseAgent(); break;
            case 7: displayAgents(); break;
            case 8: printf("Thank You!\n"); break;
            default: printf("Invalid Choice!\n");
        }
    } while (choice != 8);

    return 0;
}
