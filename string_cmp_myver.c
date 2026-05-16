#include<stdio.h>
int main(){
    int i=0,count=0;
    int j=0,k=0;
    char name1[25];
    char name2[25];
    char *p;
    char *q;
    while(i<2){
        printf("Enter your name : ");
        if(i==0){
            gets(name1);
            p=name1;
        }
        if(i==1){
            gets(name2);
            q=name2;
        }        
        
        i++;
    }
    while(name1[j]!='\0'){
        j++;
    }
    while(name2[k]!='\0'){
        k++;
    }

    if(j==k){
        for(int i=0;i<j;i++){
            if(*p==*q){
                p++;
                q++;
                continue;
            }
            else{
                p++;
                q++;
                count++;
            }
        }
    }
    else{
        printf("string not ");
        return 0;
    }

    if(count!=0){
        printf("String not");
    }
    else{
        printf("string equal");
    }

    return 0;
}
