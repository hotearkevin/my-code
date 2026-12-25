#include<stdio.h>
typedef struct Node{
    int data;
    struct Node*next;
}Node;


int main(){
    Node*head=NULL,*tail=NULL,*p;
    int shuju;
    for(int i=0;i<4;i++){
        scanf("%d",&shuju);
        p=(Node*)malloc(sizeof(Node));
        p->data=shuju;
        p->next=NULL;
        if(head==NULL){
            head=p;
            tail=p;
        }
        else{
            tail->next=p;
            tail=p;
        }
    }

    if(head!=NULL){
        Node*shan=head;
        head=head->next;
        free(shan);

    }

}