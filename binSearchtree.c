#include <stdlib.h>
#include <stdio.h>

struct node{
    int data;
    struct node *left, *right;
};
struct node *insert(struct node *root,int x){
    if(x==-1){
        return root;
    }
    if (root == NULL){
        root = (struct node*)malloc(sizeof(struct node));
        root->data = x;
        root->left = NULL;
        root->right = NULL;
    }
    if(x<root->data){
        root->left = insert(root->left,x);
    }
    if(x>root->data){
        root->right = insert(root->right,x);
    }
    return root;
}
void inorder(struct node *root){
    if(root==NULL){
        return;
    }
    inorder(root->left);
    printf(" %d ",root->data);
    inorder(root->right);
}
int main(){
    struct node *root;
    root = NULL;
    root = insert(root,15);
    root = insert(root,16);
    root = insert(root,9);
    root = insert(root,73);
    root = insert(root,14);
    root = insert(root,8);
    root = insert(root,33);
    inorder(root);
}