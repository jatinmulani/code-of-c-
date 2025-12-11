#include<stdio.h>
int main(){
   
    int n;
    printf("enter n");
    scanf("%d",&n);
    int m;
      printf("enter m");
    scanf("%d",&m);
    int i =2;
     while(m>1||n>1){
         if(m%i==0||n%i==0){
             if(m%i==0)
         m=m/i;
         if(n%i==0)
         n=n/i;
         printf("%d",i);
     }
     else {
         i++;
     }
     }
        return 0;
}
        