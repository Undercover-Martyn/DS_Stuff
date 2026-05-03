#include <stdio.h>
#include <stdlib.h>
typedef struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
} node;
node *create(int data)
{
    node *new = (node *)malloc(sizeof(node));
    new->data = data;
    new->left = NULL;
    new->right = NULL;
    return new;
}
node *BsIN(int data, node *root)
{
    if (!root)
        return create(data);
    if (data < root->data)
        root->left = BsIN(data, root->left);
    else if (data > root->data)
        root->right = BsIN(data, root->right);
    return root;
}
node *InOrdMin(node *root)
{
    while (!(root->left))
        root->left;
    return root;
}
node *BsDel(int data, node *root)
{
    if (!root)
        return root;
    if (data < root->data)
        root->left = BsDel(data, root->left);
    else if (data > root->data)
        root->right = BsDel(data, root->right);
    else
    {
        if (!(root->left) || !(root->right))
        {
            node *temp = root->left ? root->left : root->right;
            free(root);
            return temp;
        }
        node *temp = InOrdMin(root->right);
        root->data = temp->data;
        root->right = BsDel(temp->data, root->right);
    }
    return root;
}
node *sea(int data, node *root)
{
    if (root == NULL)
        printf("key not found in BST\n");
    else if (root->data == data)
        printf("key found in BST\n");
    if (!root || data == root->data)
        return root;
    if (data < root->data)
        return sea(data, root->left);
    else if (data > root->data)
        return sea(data, root->right);
}
void InOrd(node *node)
{
    if (!node)
        return;
    InOrd(node->left);
    printf("%d ", node->data);
    InOrd(node->right);
}
void PrOrd(node *node)
{
    if (!node)
        return;
    printf("%d ", node->data);
    PrOrd(node->left);
    PrOrd(node->right);
}
void PoOrd(node *node)
{
    if (node == NULL)
        return;
    PoOrd(node->left);
    PoOrd(node->right);
    printf("%d ", node->data);
}
int main()
{
    node *root = NULL;
    root = BsIN(50, root);
    BsIN(80, root);
    BsIN(90, root);
    BsIN(40, root);
    BsIN(60, root);
    BsIN(30, root);
    printf("\nTraversals");
    printf("\nIndorder=");
    InOrd(root);
    printf("\nPredorder=");
    PrOrd(root);
    printf("\nPostdorder=");
    PoOrd(root);
    printf("\nafter deletion of 30\n");
    root = BsDel(30, root);
    InOrd(root);
    printf("\nSearching for 40 in the BST\n");
    sea(40, root);
    return 0;
}