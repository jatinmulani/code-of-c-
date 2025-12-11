#include<stdio.h>
int main (){
int n;
printf(" enter n");
scanf("%d",&n);
int count =0;
int i=1;
while(i<=n){
    if(n%i==0){
        count++;
    
    }
        i++;
    
}
if(count==2){
    printf("prime");
}
else{
    printf("not prime");
}
printf("%d",count);
 return 0;
}