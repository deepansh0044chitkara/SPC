//Write a program to check if number is Palindrome or not
#include<stdio.h>
int main(){
    int n;int reverse=0;
    printf("Enter the number");
    scanf("%d",&n);
    int original=n;

    while(original>0){
        int digit= original%10;
        reverse = reverse*10+digit;
        original = original/10;


    }
    if(n == reverse){
        printf("Palindrome");

    }
    else{
        printf("Not Palindrome");
    }

}
