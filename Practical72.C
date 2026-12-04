/*#include<stdio.h.
int main(){
    int size;
    printf("Enter the size of array: ");
    scanf("%d",&size);

    int marks[size];

    for(int i=0;i<size;i++){
        scanf("%d",&marks[i]);
    }
    int num;
    printf("Enter the number to search: ");
    scanf("%d",&num);
    int found=0;
    for(int i=0;i<size;i++){
        if(marks[i]==num){
            found=1;
            break;
        }
    }
    if(found)
        printf("Number found in array");
    else
        printf("Number not found in array");
}
        */
       #include<stdio.h>
       int main(){
        check if numbers are even or not and swap them if they are even
        int size;
        printf("Enter the size of array: ");
        scanf("%d",&size);
        int marks[size];
        for(int i=0;i<size;i++){
            scanf("%d",&marks[i]);
            
