// Nth node from the end — two pointers, one pass
// Find the n th node from the end of the list in one traversal. Move a fast pointer n
// steps ahead first, then move both pointers together until fast reaches NULL . Print
// Invalid if n is larger than the list.
// INPUT 5 / 1 2 3 4 5 / n = 2 OUTPUT 2nd from end = 4

#include<stdio.h>
struct Node{
    int data;
    struct Node* next;

};
struct Node* Nth_Node_form_end(struct Node* head){
    struct Node* first=head;
    struct Node* last=head;
    int n;
    printf("enter the position form end");
    scanf("%d",&n);
    if(n<=0){
        printf("invalid position");
        return head;
    }
    for(int i=0;i<n;i++){
        if(first==NULL){
            printf("invalid position");
            return head;
        }
        first=first->next;
    }
    while(first){
        first=first->next;
        last=last->next;
    }
    printf("%dth element form end is %d ",n,last->data);
    return head;

}



// int count;
// struct Node* Distance_From_end(struct Node* head){
//     struct Node* curr=head;
//     struct Node* temp;
//     int key;
//     count=0;
//     while(curr){
//         if(curr->data==key){
//             while(curr){
//                 curr=curr->next;
//                 count++;
//             }
//             break;
//         }
//         curr=curr->next;

//     }
//     printf("%d from end = %d",key,count);
//     return head;
// }

int main(){
    
    return 0;
}