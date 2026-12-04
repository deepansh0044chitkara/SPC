#include<stdio.h>
void main()
{
    int n=10;
    for(int i=1;i<=10;i++){
        i+=1;
        if(i==6){
            break;
        }
        printf("The value of i is %d",i);
        
    }
}
