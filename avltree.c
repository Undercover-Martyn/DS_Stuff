#include <stdio.h>
#include <stdlib.h>
typedef struct node
{
    int data;
    struct node *left;
    struct node *right;
    int height;
} node;
node *create(int data)
{
    node *new = (node *)malloc(sizeof(node));
    new->data = data;
    new->height = 1;
    new->left = NULL;
    new->right = NULL;
    return new;
}
void PrOrd(node *node)
{
    if (!node)
        return;
    printf("%d ", node->data);
    PrOrd(node->left);
    PrOrd(node->right);
}
int height(node *node) { return (node) ? node->height : 0; }
int max(int a, int b) { return (a > b) ? a : b; }
int update(node *root) { return max(height(root->left), height(root->right)) + 1; }
int CalBal(node *k) { return k ? height(k->left) - height(k->right) : 0; }
node *InOrdMin(node *root)
{
    while ((root->left))
        root->left;
    return root;
}
node *RRotate(node *n)
{
    node *x = n->left;
    node *y = x->right;
    x->right = n;
    n->left = y;
    n->height = update(n);
    x->height = update(x);
    return x;
}
node *LRotate(node *n)
{
    node *x = n->right;
    node *y = x->left;
    x->left = n;
    n->right = y;
    n->height = update(n);
    x->height = update(x);
    return x;
}
node *Rebalance(node *root)
{
    root->height = update(root);
    int bal = CalBal(root);
    if (bal > 1)
    {
        if (CalBal(root->left) < 0)
            root->left = LRotate(root->left);
        return RRotate(root);
    }
    else if (bal < -1)
    {
        if (CalBal(root->right) > 0)
            root->right = RRotate(root->right);
        return LRotate(root);
    }
    return root;
}
node *AVLins(int data, node *root)
{
    if (!root)
        return create(data);
    if (data < root->data)
        root->left = AVLins(data, root->left);
    else if (data > root->data)
        root->right = AVLins(data, root->right);
    else
        return root;
    return Rebalance(root);
}
node *AVLdel(int data, node *root)
{
    if (!root)
        return root;
    if (data < root->data)
        root->left = AVLdel(data, root->left);
    else if (data > root->data)
        root->right = AVLdel(data, root->right);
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
        root->right = AVLdel(temp->data, root->right);
    }
    return Rebalance(root);
}
void main()
{
    node *root = NULL;
    root = AVLins(10, root);
    root = AVLins(20, root);
    printf("preorder: ");
    PrOrd(root);
    root = AVLins(30, root);
    root = AVLins(40, root);
    printf("\nPreorder after AVL self coorection: ");
    PrOrd(root);
    root = AVLdel(20, root);
    printf("\nPreorder after deletion: ");
    PrOrd(root);
}
