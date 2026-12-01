// Binary search tree: insert, delete, height and total number of nodes
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *left;
    struct node *right;
};

struct node* insert(struct node *root,int val)
{
    if(root==NULL)
    {
        root=(struct node *)malloc(sizeof(struct node));
        root->data=val;
        root->left=NULL;
        root->right=NULL;
    }
    else if(val<root->data)
    {
        root->left=insert(root->left,val);
    }
    else
    {
        root->right=insert(root->right,val);
    }
    return root;
}

struct node* smallest(struct node *root)
{
    while(root->left!=NULL)
    {
        root=root->left;
    }
    return root;
}

struct node* delete_node(struct node *root,int val)
{
    struct node *temp;

    if(root==NULL)
    {
        return root;
    }

    if(val<root->data)
    {
        root->left=delete_node(root->left,val);
    }
    else if(val>root->data)
    {
        root->right=delete_node(root->right,val);
    }
    else
    {
        if(root->left==NULL)
        {
            temp=root->right;
            free(root);
            return temp;
        }
        else if(root->right==NULL)
        {
            temp=root->left;
            free(root);
            return temp;
        }

        temp=smallest(root->right);
        root->data=temp->data;
        root->right=delete_node(root->right,temp->data);
    }
    return root;
}

int height(struct node *root)
{
    int leftheight,rightheight;
    if(root==NULL)
    {
        return 0;
    }
    leftheight=height(root->left);
    rightheight=height(root->right);

    if(leftheight>rightheight)
        return leftheight+1;
    else
        return rightheight+1;
}

int count(struct node *root)
{
    if(root==NULL)
        return 0;
    return 1+count(root->left)+count(root->right);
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

void main()
{
    struct node *root=NULL;
    int ch,val;

    while(1)
    {
        printf("\n1.Insert\n2.Delete\n3.Height\n4.Total nodes\n5.Display\n6.Exit");
        printf("\nEnter your choice:");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1:
                printf("Enter value:");
                scanf("%d",&val);
                root=insert(root,val);
                break;
            case 2:
                printf("Enter value to delete:");
                scanf("%d",&val);
                root=delete_node(root,val);
                break;
            case 3:
                printf("Height is %d",height(root));
                break;
            case 4:
                printf("Total number of nodes is %d",count(root));
                break;
            case 5:
                printf("Inorder: ");
                inorder(root);
                break;
            case 6:
                exit(0);
            default:
                printf("Wrong choice");
        }
    }
}