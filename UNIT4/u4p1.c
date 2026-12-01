// Create a binary tree and traverse in preorder, inorder and postorder
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *left;
    struct node *right;
};

struct node* create()
{
    int val;
    struct node *newnode;
    newnode=(struct node *)malloc(sizeof(struct node));

    printf("Enter value (-1 for no node):");
    scanf("%d",&val);

    if(val==-1)
    {
        return NULL;
    }

    newnode->data=val;
    printf("Enter left child of %d\n",val);
    newnode->left=create();
    printf("Enter right child of %d\n",val);
    newnode->right=create();

    return newnode;
}

void preorder(struct node *root)
{
    if(root!=NULL)
    {
        printf("%d ",root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void inorder(struct node *root)
{
    if(root!=NULL)
    {
        inorder(root->left);
        printf("%d ",root->data);
        inorder(root->right);
    }
}

void postorder(struct node *root)
{
    if(root!=NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ",root->data);
    }
}

void main()
{
    struct node *root;
    root=create();

    printf("\nPreorder: ");
    preorder(root);
    printf("\nInorder: ");
    inorder(root);
    printf("\nPostorder: ");
    postorder(root);

    getch();
}