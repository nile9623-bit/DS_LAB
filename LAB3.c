#include<stdio.h>
#include <stdlib.h>
#define MAX 10
int f=-1,r=-1,queue[MAX];
void insert(int val){
    if (r==MAX-1){
        printf("Overflow:\n");
        return;
    }
    if (f==-1){
        f=0;
    }
    r++;
    queue[r]=val;
    printf("value entered:\n");
}
void Delete(){
    if(f==-1 || f>r){
        printf("Underflow:");
        return;
    }
    printf("'%d' deleted:\n",queue[f]);
    f++;
}
void display(){
    printf("queue:");
    for(int i=f;i<=r;i++){
            printf("%d",queue[i]);
    }
}
void main(){
    int x=10;
    while(x>0){
        printf("enter :\n'1' to insert\n'2' to delete\n'3' to display /n '0' to exit:");
        scanf("%d",&x);
        switch(x){
            case 1:
                int val;
                printf("enter val:");
                scanf("%d",&val);
                insert(val);
                break;
            case 2:
                Delete();
                break;
            case 3:
                display();
                break;
            case 0:
                printf("closing:");
                break;
            default:
                printf("Error:");

        }
    }
}