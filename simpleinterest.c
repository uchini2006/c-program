#include<stdio.h>
int main(){
    int p,n,r;
    int si;
    printf("Enter principal amount:");
    scanf("%d",&p);

    printf("enter no of years:");
    scanf("%d",&n);

    printf("enter rate:");
    scanf("%d",&r);

    si=(p*n*r)/100;

    printf("simple interest = %d",si);
    return 0;

}