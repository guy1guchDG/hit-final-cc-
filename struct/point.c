#include <stdio.h>
#include <math.h>
typedef struct p{
    double x;
    double y;
}point;

double gettotal(point p[],int size){
    double x = 0;
    for(int i = 0; i < size - 1;i++){
        x = sqrt(pow(p[i+1].x - p[i].x,2) + pow(p[i+1].y - p[i].y,2));
        printf("Length from P%d(%.2lf, %.2lf) to P%d(%.2lf, %.2lf) is %.2lf\n",i+1,p[i].x,p[i].y,i+2,p[i+1].x,p[i+1].y,x);
    }
    return x;
}

int main(){
    int n;
    
    printf("Number of Points: ");
    scanf("%d",&n);
    point p[n];
    for (int i = 0;i < n;i++){
        printf("P%d.X: ",i+1);
        scanf("%lf",&p[i].x);
        printf("P%d.Y: ",i+1);
        scanf("%lf",&p[i].y);
    }
    printf("Length:\n");
    gettotal(p,n);
    return 0;
}