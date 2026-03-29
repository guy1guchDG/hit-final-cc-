#include <stdio.h>
#include <stdlib.h>
typedef struct __Node{
    int value;
    struct __Node *next;
} Node;

// insert Node แรก
void insertion(Node **list,int value){
    Node *lt = (Node*)malloc(sizeof(Node));
    lt->value = value;
    lt->next = NULL;

    if(*list == NULL || value < (*list)->value){
        lt->next = *list;
        *list = lt;
        return;
    }

    Node *curr = *list;
    Node *prev = NULL;
    while(curr != NULL && curr->value < value){
        prev = curr;
        curr = curr->next;
    }
 
    lt->next = curr;
    prev->next = lt;
    
}

void print(Node *list){
    Node *curr = list;
    while(curr != NULL){
        printf("%d ",curr->value);
        curr = curr->next;
    }
    
}
int main(){
    int i,v;

    Node *List = NULL;
    for(i = 0;i < 3;i++){
        scanf(" %d",&v);
        insertion(&List,v);
    }
    print(List);

    return 0;
}
/* สรุป (เวอร์ชันเข้าใจง่าย)

1. สร้างโครงสร้าง Node (struct)
   - มี value และ next

2. ฟังก์ชัน insertion
   - จองหน่วยความจำ (malloc)
   - ใส่ค่า value และ next = NULL

3. เช็คกรณีพิเศษ (แทรกหน้าสุด)
   - ถ้า list ว่าง (*list == NULL)
   - หรือ value น้อยกว่า head
        → ให้ node ใหม่ชี้ไปที่ head เดิม
        → แล้วเปลี่ยน head เป็น node ใหม่
        → return

4. หา “ตำแหน่งที่ต้องแทรก”
   - ใช้ curr ไล่ไปข้างหน้า
   - ใช้ prev จำตัวก่อนหน้า
   - หยุดเมื่อเจอจุดที่ value มากกว่า

5. แทรก node กลาง/ท้าย
   - ให้ node ใหม่ชี้ไปที่ curr
   - ให้ prev ชี้มาที่ node ใหม่
*/