#include<stdio.h>
#include<stdlib.h>


typedef struct Node{
    int data;
    struct Node*next;
}Node;


int main(){
    Node *head=NULL,*p,*pre,*tail=NULL;
    int i,val;
    for(i=0;i<5;i++){
        scanf("%d",&val);
        p=(Node*)malloc(sizeof(Node));
        p->data=val;
        p->next=NULL;
        if(head==NULL){
            head=tail=p;
        }
        else{
            tail->next=p;
            tail=p;
        }
    }
    p=head;
    while(p!=NULL){
        printf("%d",p->data);
        p=p->next;
    }
    p=head;
    while(p!=NULL){
        Node*q=p;
        p=p->next;
        free(q);
    }
    return 0;
}