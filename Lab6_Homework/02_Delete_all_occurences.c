// 2 Delete all occurrences — not just the first
// Delete every node whose value equals key . Count the deleted nodes and print them as
// well. Remember to handle a run of matches at the head.
// INPUT 6 / 3 1 3 2 3 4 / key = 3 OUTPUT 1 -> 2 -> 4 -> NULL Deleted = 3
#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
};
//Creation of linked list through array
struct Node* CreateLinkList(int a[],int n){
    struct Node* temp=NULL;
    struct Node* head=NULL;

    for(int i=0;i<n;i++){
        struct Node* newNode=malloc(sizeof(struct Node));
        newNode->data=a[i];
        newNode->next=NULL;
        if(head==NULL){
            head=newNode;
            temp=newNode;
        }
        else{
            temp->next=newNode;
            temp=newNode; //here temp iterates and come to next node
        }
    }
    return head;
}

int count=0;

struct Node* DeleteNodeByOccurence(struct Node* head){
    struct Node* curr;
    struct Node* temp=NULL;
    int key;
    count=0;
    
    printf("\nenter the key you want to delete all : ");
    scanf("%d",&key);
    //deletion form head
    while(head!=NULL && head->data==key){
        temp=head;
        head=head->next;
        free(temp);
        count++;
    }
    // Deletion after head
    curr=head;
    while(curr){
        if(curr->next!=NULL && curr->next->data==key){
            temp=curr->next;
            curr->next=curr->next->next;
            free(temp);
            count++;
        }
        else{
            curr=curr->next;
        }
    }

    return head;
}
struct Node* PrintLinkList(struct Node* head){
    struct Node* curr=head;
    while(curr!=NULL){
        printf("%d->",curr->data);
        curr=curr->next;
    }
    printf("NULL");
    return head;
}

int main(){
    int n=6;
    int a[]={3,1,3,2,3,4};
    struct Node* head=CreateLinkList(a,n);
    PrintLinkList(head);
    head=DeleteNodeByOccurence(head);
    PrintLinkList(head);
    printf("\nDeleted=%d ",count);

}