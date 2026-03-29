#include <stdio.h>
#include <stdlib.h>
typedef struct _node{
    int priority;
    struct _node *next;
} node;

void add(node **list,int priority){
    node *head = (node*)malloc(sizeof(node));

    head->priority = priority;
    head->next = NULL;

    if(*list == NULL ||  priority < (*list)->priority){
        head->next = *list;
        *list = head;
        return;
    }

    node *curr = *list;
    node *prev = NULL;

    while(curr != NULL && curr->priority < priority){
        prev = curr;
        curr = curr->next;
    }

    head->next = curr;
    prev->next = head;
}
void removed(node **list,int priority){
    node *curr = *list;
    node *prev = NULL;

    while(curr != NULL && curr->priority != priority){
        prev = curr;
        curr = curr->next;
    }

    if(*list == NULL) return;
    if(curr == NULL) return;

    if(prev == NULL){
        *list = curr->next;
    }
    else{
        prev->next = curr->next;
    }
    free(curr);
}
void supermin(node *list){
    node *curr = list;
    if(list == NULL) return;

    printf("min = %d\n",list->priority);
}

void supermax(node *list){
    node *curr = list;
    if(list == NULL) return;

    while (curr->next != NULL){
        curr = curr->next;
    }
    printf("max = %d\n",curr->priority);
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
            printf("%d ",curr->priority);
            curr = curr->next;
        }
        printf("]\n");
    }
}
void sum_priority(node *list){
    node *curr = list;
    int summ = 0;
    if(list == NULL) return;
    
    while (curr != NULL)
    {   
        summ += curr->priority;
        curr = curr->next;
    }
    printf("sum_priority = %d\n",summ);
    
}
int main(){
    int i,priority;
    char le;
    node *list = NULL;
    while(1){
        printf("<input> ");
        if(scanf(" %c",&le) != 1) break;

        if(le == 'q') break;

        else if(le == 'p'){
            print(list);
        }
        else if(le == 'a'){ //add
            if(scanf("%d",&priority) == 1){
                add(&list,priority);
            }
        }
        else if(le == 'r'){
            if(scanf("%d",&priority) == 1){
                removed(&list,priority);
            }
        }
        else if(le == 'm'){
            supermin(list);
        }
        else if(le == 'M'){
            supermax(list);
        }
        else if(le == 's'){ //sum priority
            sum_priority(list);
        }
    }
    return 0;
}
