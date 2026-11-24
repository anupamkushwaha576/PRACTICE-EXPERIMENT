#include<stdio.h>
#include<stdlib.h>

struct node {
	int data;
	struct node * next ;
};


struct node * top = NULL;


void push(){
          	int value;
        	struct node * ptr = (struct node * ) malloc (sizeof(struct node));
      		if (ptr == NULL) {
        	printf("Memory allocation failed (Stack Overflow)\n");
        	return;
     						 }

	printf(" Enter the data");
	scanf("%d", & value);
	ptr ->data = value;
	ptr ->next = top ;
	top = ptr;
	
}




void pop(){

	if(top== NULL){
		printf("stack is empty");
		return;
	}

	struct node *temp = top;
    top = top->next;
    free(temp);
}

void display (){
	
	if(top== NULL){
		printf("stack is empty");
		return;
	}
	struct node *temp = top;
    printf("Stack data:\n");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");


}




int main()
{
    int choice;

    while (1)
    {
        printf("\n--- STACK MENU ---\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        
        printf("4. Display\n");
       
        printf("6. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

          

            case 4:
                display();
                break;

           

            case 6:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}