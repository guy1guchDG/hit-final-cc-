#include <stdio.h>
#include <string.h>
typedef struct {
    char ID[12];
    int Score;
}student;

void init(student list[],int size){
    strcpy(list[0].ID,"55100001");
    strcpy(list[1].ID,"55100002");
    strcpy(list[2].ID,"55100003");

    for(int i = 0; i< size;i++){
        list[i].Score = 0;
    }
}

void  enterScore(student list[],int size){
    char id[12];
    int score;
    scanf("%s %d",id,&score);
    for(int i = 0; i < size;i++){
        if(strstr(list[i].ID,id)){
             list[i].Score = score;
             break;
        }

       
}
}
void print(student list[],int size){
    printf("   ID        Score\n");
    for (int i = 0;i < size;i++){
       printf("%s       %d\n",list[i].ID,list[i].Score);
    }
    
}
int main(){
    
    student stu[3];
    init(stu,3);
    enterScore(stu,3);
    print(stu,3);
    return 0;
}