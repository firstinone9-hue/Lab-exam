
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int key;
    struct node *left, *right;
};

struct node* insert(struct node *root, int x)
{
    if(root == NULL)
    {
        root = malloc(sizeof(struct node));
        root->key = x;
        root->left = root->right = NULL;
    }
    else if(x < root->key)
        root->left = insert(root->left,x);
    else if(x > root->key)
        root->right = insert(root->right,x);

    return root;
}

void inorder(struct node *root)
{
    if(root != NULL)
    {
        inorder(root->left);
        printf("%d ",root->key);
        inorder(root->right);
    }
}

void search(struct node *root, int x)
{
    if(root == NULL)
        printf("Key Not Found\n");
    else if(root->key == x)
        printf("Key Found\n");
    else if(x < root->key)
        search(root->left,x);
    else
        search(root->right,x);
}

int main()
{
    struct node *root = NULL;
    int ch,x;

    while(1)
    {
        printf("\n1.Insert 2.Display 3.Search 4.Exit");
        printf("\nEnter Choice: ");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1:
                printf("Enter Key: ");
                scanf("%d",&x);
                root=insert(root,x);
                break;

            case 2:
                printf("BST Inorder: ");
                inorder(root);
                printf("\n");
                break;

            case 3:
                printf("Enter Key to Search: ");
                scanf("%d",&x);
                search(root,x);
                break;

            case 4:
                exit(0);

            default:
                printf("Invalid Choice\n");
        }
    }
}

1.Insert 2.Display 3.Search 4.Exit
Enter Choice: 1
Enter Key: 50

Enter Choice: 1
Enter Key: 30

Enter Choice: 1
Enter Key: 70

Enter Choice: 1
Enter Key: 20

Enter Choice: 1
Enter Key: 40

Enter Choice: 2
BST Inorder: 20 30 40 50 70

Enter Choice: 3
Enter Key to Search: 40
Key Found
Enter Choice: 3
Enter Key to Search: 90
Key Not Found

Enter Choice: 4
