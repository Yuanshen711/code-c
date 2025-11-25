#include<stdio.h>
#include<stdlib.h>
struct node{
    int val;
    struct node *next;
};
struct node *head=NULL;
void insertNodeAthead(int val){
    struct node *temp=(struct node*)malloc(sizeof(struct node));
    temp->val=val;
    temp->next=head;
    head=temp;
}
void insert(int val,int index){
    struct node *temp1=(struct node*)malloc(sizeof(struct node));
    temp1->val=val;
    temp1->next=NULL;
    if(index==1){
        temp1->next=head;
        head=temp1;
        return;
    }
    struct node* temp2=head;
    for(int i=0;i<index-2;i++){
        temp2=temp2->next;
    }
    temp1->next=temp2->next;
    temp2->next=temp1;
}
void removeNode(int index){
    struct node *temp=head;
    for(int i=0;i<index-2;i++){
        temp=temp->next;
    }
    struct node *toDelete=temp->next;
    temp->next=toDelete->next;
    free(toDelete);
}
void print()
{
    struct node *temp=head;
    while(temp!=NULL)
    {
        printf("%d\n",temp->val);
        temp=temp->next;
    }
}
int findNode(int index){
    struct node *temp=head;
    for (int i = 0; i < index-1; i++)
    {
        temp=temp->next;
    }
    return temp->val;
}
int main(){
    insertNodeAthead(1);
    insertNodeAthead(3);
    insertNodeAthead(4);
    insertNodeAthead(10);
    insert(7,2);
    print();
    printf("\n");
    removeNode(2);
    print();
    printf("\n");
    insert(6,3);
    printf("%d",findNode(3));


}