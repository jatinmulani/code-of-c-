#include<stdio.h>
int main(){
char ch;
printf(" enter ch");
scanf("%c",&ch);

if(ch!='m'&&ch!='f'){
    printf("invalid gender");
    return 0;
}
int age ;
printf("age");
scanf("%d",&age);

if(age>=21&&ch=='m'){
    printf("he can marry");
} 

else if (age<21&&ch=='m'){
    printf("ja be chutiye pokemon dekh");
}


else if(age>=18&&ch=='f'){
    printf("she can marry");
    
}

    else if (age<18&&ch=='f'){
        printf("ghr ghr khelo");
    } 
  
    else{
        printf("invalid gender");
    }

}
