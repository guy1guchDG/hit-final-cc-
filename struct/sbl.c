#include <stdio.h>
#include <stdlib.h>
//สร้างกล้อง
typedef struct _node{
    int data;
    struct _node *next;
} node;

//insertion
void insertion(node **list,int value){
    //จองพิ้นที่
    node *head = (node*)malloc(sizeof(node));
    head->data = value;
    head->next = NULL;

    //check insertตัวแรก และ เรียงข้อมูล
    if(*list == NULL || value < (*list)->data){
        head->next = *list;
        *list = head;
        return;
    }

    //loop find into last data
    node *curr = *list;
    node *prev = NULL;

    while (curr != NULL && curr->data < value)
    {
        prev = curr;
        curr = curr->next;
    }
    // กลาง-ท้าย
    head->next = curr;
    prev->next = head;
}
void print(node *list){
    node *curr = list;
    if(curr == NULL){
        printf("[ ]\n");
    }
    else{
         printf("[ ");
    while (curr != NULL)
    {
        printf("%d ",curr->data);
        curr = curr->next;
    }
    printf("]\n");
    }
}
void deletion(node **list,int value){
    node *curr = *list;
    node *prev = NULL;

    if(*list == NULL) return; //check หัว list เป็น NULL ไหม

    if(curr == NULL) return;
    while (curr != NULL && curr->data != value)
    {
        prev = curr;
        curr = curr->next;
    }
    
    if(curr == NULL) return;

    if(prev == NULL){
        *list = curr->next;
    }
    else{
        prev->next =curr->next;//  ค่าตัวก่แนหน้ามี = ตัวถัดไปที่เราจะลบ
    }
    
    free(curr);

}

int main(){
    char c;
    int value;
    node *list = NULL; 
    while(1){
        
        printf("input> ");
        if(scanf(" %c",&c) != 1) break;
    
        if(c == 'q') break;

        else if(c == 'p'){
            print(list);
        }
        else if(c == 'i'){
            if(scanf("%d",&value) == 1){
                insertion(&list,value);
            }
        }
        else if(c == 'd'){
            if(scanf("%d",&value) == 1){
                deletion(&list,value);
            }
        }
    }
    return 0;
}