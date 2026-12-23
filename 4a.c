#include <stdio.h>
#define MAX 5
int queue[MAX], front = -1, rear = -1;
void addJob() {
    int job;
    if(rear == MAX-1)
        printf("Queue Overflow");
    else {
        printf("Enter print job ID: ");
        scanf("%d", &job);
        if(front == -1)
            front = 0;
        queue[++rear] = job;
        printf("Print job added");
    }
}
void processJob() {
    if(front == -1 || front > rear)
        printf("Queue Underflow");
    else {
        printf("Processed job: %d", queue[front]);
        front++;
        if(front > rear)
            front = rear = -1;
    }
}
void displayCount() {
    if(front == -1)
        printf("Waiting jobs = 0");
    else
        printf("Waiting jobs = %d", rear-front+1);
}
int main() {
    int ch;
    do {
        printf("\n\n1.Add Print Job");
        printf("\n2.Process Print Job");
        printf("\n3.Display Waiting Jobs");
        printf("\n4.Exit");
        printf("\nEnter choice: ");
        scanf("%d", &ch);
        switch(ch) {
            case 1: addJob(); break;
            case 2: processJob(); break;
            case 3: displayCount(); break;
            case 4: printf("Exit"); break;
            default: printf("Invalid choice");
        }
    } while(ch != 4);
    return 0;
}
1.Add Print Job
2.Process Print Job
3.Display Waiting Jobs
4.Exit
 
Enter choice: 1
Enter print job ID: 101
Print job added
 
Enter choice: 1
Enter print job ID: 102
Print job added
 
Enter choice: 1
Enter print job ID: 103
Print job added
 Enter choice: 3
Waiting jobs = 3
 Enter choice: 2
Processed job: 101
Enter choice: 3
Waiting jobs = 2
 Enter choice: 2
Processed job: 102
