#include<stdio.h>
intmain(){
    //To take input from user N.sum of even numbers 1 to N
    int n;int sum=0;
    printf("Enter the number");
    scanf("&d",&n);
    //run the loop from 1 to n
    //use the decision statement
    for(int i=1;i<=n;i++){

    
    if(n%2==0){
        sum+=i;
        

    }
}

    printf("The sum of even numbers %d\n",sum);

}
