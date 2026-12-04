#include<stdio.h>
int swap(int x, int y ){
    int temp;
    temp=x;
    x=y;
    y=temp;}
    void main (){
        int a,b;
        scanf("%d %d",&a,&b);
        printf("before swapping a=%d andd b=%d",a,b);
        swap(a,b);
        printf("After swapping a=%d andd b=%d",a,b);

    }


