// Insert in sorted order — keep the list sorted
// The list is sorted in ascending order. Insert the value x so that the list stays sorted.
// Handle the cases of inserting at the front, in the middle and at the end.
// INPUT 3 / 2 5 8 / x = 6 OUTPUT 2 -> 5 -> 6 -> 8 -> NULL

#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node* next;
};
// Creation  of Single Node
struct Node* SingleNode(int value){
    struct Node* newNode=(struct Node*)malloc(sizeof(struct Node));
    newNode->data=value;
    newNode->next=NULL;
    return newNode;
}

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

}// Insertion of node in the link list in assending order
struct Node* InsertionOfNode(struct Node* head,int value){
    struct Node* curr=head;
    if(head->data>value){
        struct Node* newNode=SingleNode(value);
        newNode->next=head;
        return newNode;
    }
    while(curr!=NULL){
        if(curr->next==NULL){
            struct Node* newNode=SingleNode(value);
            curr->next=newNode;
            newNode->next=NULL;
            return head;
        }
        if(curr->next->data>value){
            struct Node* newNode=SingleNode(value);
            newNode->next=curr->next;
            curr->next=newNode;
            return  head;
        }
        curr=curr->next;
        
    }
    return head;

}

// printing linked list 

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
    int n=5;
    int a[]={10,13,15,20,27};
    struct Node* head=CreateLinkList(a,n);
    PrintLinkList(head);
    head=InsertionOfNode(head,5);
    printf("\n");
    PrintLinkList(head);
}