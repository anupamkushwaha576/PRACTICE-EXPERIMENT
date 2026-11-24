# include<stdio.h>
# define max 5


int stack[max];
int top = -1 ;

void push (){

	if(top == max -1) {
		printf("stcks is Full");
		return ;
	}

	top = top+1 ;

	printf("enter the value ");
	scanf (" %d", &stack[top]);
}


void pop(){

	if(top == -1 ){
		printf(" stack is Empty");
		return;
	}

	top= top -1;

	printf(" stack is pop \n");
}


void display(){

	if (top == -1) {                // Added empty stack check
        printf("Stack is Empty\n");
        return;
    }

	printf(" stack data \n ");

	for(int i =top ; i>=0 ; i--){
		printf(" %d " ,stack[i]);
	}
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
        printf("7. Exit\n");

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


            case 7:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}

