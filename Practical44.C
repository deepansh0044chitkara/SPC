// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){//rows
//     for(int j=2;j<=2*(n-1)+1;j=j+2){
//         printf("%d",j);
//     }
//     printf("\n");

//   }
//     return 0;
// }

/*
0
10
010
1010
01010
*/

#include <stdio.h>
int main(){
    
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            if((i+j)%2==0){
                printf("0");
            }
            else{
                printf("1");
            }
        }
        printf("\n");
    }
    return 0;
}
