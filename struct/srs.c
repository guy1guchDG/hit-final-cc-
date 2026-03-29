#include <stdio.h>
#include <stdlib.h>
// create box
typedef struct _node{
    int score;
    struct _node *next;
} node;

// insert data เรียงจากมากไปน้อย
void insertion(node **list,int score){
    // malloc
    node *head = (node*)malloc(sizeof(node));
    head->score = score;
    head->next = NULL;

    //check ตัวแรก
    if(*list == NULL || score > (*list)->score){
        head->next = *list;
        *list = head;
        return;
    }

    //loop หาตัวสุดท้าย
    node *curr = *list;
    node *prev = NULL;

    while (curr != NULL && curr->score >= score){
        prev = curr;
        curr = curr->next;
    }

    //กลาง-ท้าย
    head->next = curr;
    prev->next = head;
}
void print(node *list){
    node *curr = list;
    if(curr == NULL){
        printf("[ ]\n");
    }
    else {
        printf("[ ");
        while (curr != NULL)
        {
            printf("%d ",curr->score);
            curr = curr->next;
        }
        printf("]\n");
        
    }
}
void deletion(node **list,int score){
    node *curr = *list;
    node *prev = NULL;

    while (curr != NULL && curr->score != score){
        prev = curr;
        curr = curr->next;
    }
    if(*list == NULL) return;

    if(curr == NULL) return;
    if(prev == NULL) {
        *list = curr->next;
    }
    else{
        prev->next = curr->next;
    }

    free(curr);
}

void supermax(node *list){
    node *curr = list;
    node *prev = NULL;
    if(list == NULL) return;
    printf("max = %d\n",list->score);

}
int main(){
    char l;
    int i,score;
    node *list = NULL;
    while (1)
    {
        printf("input> ");
        if(scanf(" %c",&l) != 1) break; 
        

        if(l == 'q'){
            break;
        }
        else if(l == 'p'){
            print(list);
        }
        else if(l == 'a'){
            if(scanf("%d",&score) == 1){
                insertion(&list,score);
            }
        }
        else if(l == 'r'){
            if(scanf("%d",&score) == 1){
                deletion(&list,score);
            }
        }
        else if(l == 'm'){
            supermax(list);
        }
    }
    
   
    return 0;
}