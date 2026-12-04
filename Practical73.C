#include<stdio.h>
int main(){
    //declare
    /*
    int marks[10]={20,30};
    int temp[5];

    printf("%d",marks[0]);
    printf("%d",marks[1]);
    printf("%d",marks[2]);
    printf("%d",temp[3]);
    */
   int size;
   printf("Enter the size of array: ");
    scanf("%d",&size);

    int marks[size];

    for(int i=0;i<size;i++){
        scanf("%d",&marks[i]);
    }
    for(int i=0;i<size;i++){
        printf("%d ",marks[i]);
    }

}
