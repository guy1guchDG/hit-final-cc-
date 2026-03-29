//ข้อ แรก
// linkedlist ตำ่แหน่งแรก ต่ำแต่หน่่าง กลาง และ ท้าย เรียงข้อมูล
//สร้างกล่อง
typedef struct node{
    int data;
    struct node *next;
}Node;
#include <stdio.h>
#include <stdlib.h>
void insertFirst(Node **head,int value){
    Node *newnode = (Node *)malloc(sizeof(Node));
    newnode->data = value;
    newnode->next = NULL;

    newnode->next = *head;
    *head = newnode;
}

void insertLast(Node **head,int value){
    Node *newnode = (Node *)malloc(sizeof(Node));
    newnode->data = value;
    newnode->next = NULL;

    if(*head == NULL) {
        *head = newnode;
        return;
    }
    Node *curr = *head;
    Node *prev = NULL;
    while(curr != NULL){
        prev = curr;
        curr = curr->next;
    }
    prev->next= newnode;
}

void deletion(Node **head,int value){
    Node *curr = *head;
    Node *prev = NULL;

    while(curr != NULL && curr->data != value){
        prev = curr;
        curr = curr->next;
    }
    if(curr == NULL){
        return;
    }

    if(prev == NULL){
        *head = curr->next;
    }
    else{
        prev->next = curr->next;
    }
}

void print(Node *head){
    Node *curr = head;
    while(head != NULL){
        printf("%d-> ",head->data);
        head = head->next;
    }
}
int main(){
    // struct node box1 = {10,NULL};
    Node *head = (Node*)malloc(sizeof(Node));
    head->data = 10;
    head->next = NULL;
    printf("%d\n",head->data);
    insertFirst(&head,12);
    printf("%d\n",head->data);

    return 0;
}