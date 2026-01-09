#include<stdio.h>
int main(){
    int p,r,t;
    int SI;
    printf("Enter principak amount:");
    scanf("%d\n",&p);
    printf("enter rate:");
    scanf("%d\n",&r);
    printf("enter time period:");
    scanf("%d\n",&t);
    SI=(p*r*t)/100;
    printf("simple interest = %d \n",SI);
    return 0;

}