#include<stdio.h>
int main(){
    int n;
    printf("enter n");
    scanf("%d",&n);
int k;
printf("enter k");
scanf("%d",&k);
int a;
printf("enter a");
scanf("%d",&a);
int b;
printf("enter b");
scanf("%d",&b);

int power=1;
while(b>0){
    power=power*a;
    b--;
}
while(k>0){
 n=(n%power)*10+(n/power);
    k--;
}
printf("%d",n);
}