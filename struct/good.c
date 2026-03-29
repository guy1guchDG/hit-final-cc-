#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct _good{
    char good[20];
    struct _good *next;
}good;

void addgood(good *list){
    good *head = (good*)malloc(sizeof(good));

    good *curr = list;
    good *prev = NULL;

    while (curr != NULL)
    {
        prev = curr;
        curr = curr->next;
    }

    if(prev != NULL){
        prev->next = head;
    }
    else{
        prev = head; 
    }
    
}

int main(){
    
}