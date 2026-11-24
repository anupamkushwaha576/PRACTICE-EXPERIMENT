#include<stdio.h>
#define max 7


int queue[max];
int front = -1 ;
int rear = -1 ;



void enqueue(){

   if(rear = max-1){
   	printf("queue is Full");
   	return;
   }

   int value;
   printf("Enter the value ");
   scanf("%d", &value);


   if(front==-1) front = 0;

   rear = rear+1;

   queue[rear] = value;


}

int main()
{
    int choice;

    while (1)
    {
        printf("\n===== LINEAR QUEUE =====\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
      
        printf("6. Display\n");
        printf("7. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                enqueue();
                break;

            // case 2:
            //     dequeue();
            //     break;

           

            // case 6:
            //     display();
            //     break;

            case 7:
                printf("Program terminated.\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}

