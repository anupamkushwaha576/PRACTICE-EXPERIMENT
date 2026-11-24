#include<stdio.h>
#include<stdlib.h>


struct node{
	int data ;
	struct node * left;
	struct node * right;
};


struct node * creatnode(int value){
	struct node*ptr;
	ptr = (struct node * )malloc(sizeof( struct node));

	ptr ->data = value;
	ptr -> left= NULL;
	ptr -> right =NULL;


	return ptr;
}

struct node * insert(struct node *root , int value){
	if(root == NULL){
		return creatnode(value);
	}

	if  (value < root->data)     root->left = insert(root->left, value);

	  else if (value>root->data) root->right= insert(root->right, value);

	  	else printf("IGNORE DUPLICATE VALUE ");


	  return root;	
}

void inorder(struct node *root) {
    if (root == NULL) {
        return;
    }
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}


int main() {
    struct node *root = NULL;

    // Manual insertion without any loop
    root = insert(root, 10);
    insert(root, 5);
    insert(root, 15);
    insert(root, 3);
    insert(root, 7);
    insert(root, 20);

    printf("Inorder traversal: ");
    inorder(root);
    printf("\n");

    return 0;
}