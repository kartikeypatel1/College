#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *link;
};
//this is function for counting the node in linked list or we can say that this is traversal or array linked list
void count_nodes(struct node*head){
    int count=0;
    if(head==NULL){
        printf("linked list is empty.");
    }
    struct node*ptr=NULL;
    ptr=head;
    while(ptr!=NULL){
        count++;
        ptr=ptr->link;

    }
    printf("%d",count);
}
// this is function for printing the linked list
void print_linkedlist(struct node*head){
   
     if(head==NULL){
        printf("linked list is empty.");
    }
    struct node*ptr=NULL;
    ptr=head;
    while(ptr!=NULL){
        printf("%d ",ptr->data);
        ptr=ptr->link;      
    }
    
}
//this is a function for insert a node at the end of linked list
void insert_at_end(struct node *head, int data){
    struct node*ptr,*temp;
    temp=(struct node*)malloc(sizeof(struct node));
    temp->data=data;
    temp->link=NULL;
    while(ptr->link!=NULL){
       ptr= ptr->link;
    }
    ptr->link=temp;
}
int main(){
    struct node *head=malloc(sizeof(struct node));
    head->data=65;
    head->link=NULL;
    struct node *current=malloc(sizeof(struct node));
    current->data=54;
    current->link=NULL;
    head->link=current;
    current=malloc(sizeof(struct node));
    current->data=45;
    current->link=NULL;
    head->link->link=current;
   
    print_linkedlist(head);
    insert_at_end(head,89);

}