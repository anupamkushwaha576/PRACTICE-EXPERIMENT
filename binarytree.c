#include<stdio.h>
#include<stdlib.h>


struct node{
	int data ;
	struct node * left ;
	struct node * right;
};

struct node * creatnode(int value){

	struct node *ptr = (struct node * )malloc (sizeof(struct node));
	if(ptr==NULL) return NULL;

	ptr -> data = value;
	ptr -> left = NULL;
	ptr -> right= NULL;

	return ptr;

}

void inorder( struct node * root){
	if(root != NULL){
		inorder(root->left);
		printf(" %d ", root->data);
		inorder(root->right);
	}
}




int main(){
	struct node * root ;

	 root = creatnode(10);
	 root ->left =creatnode(5);
	 root ->right = creatnode(15);

	 inorder(root);


}


