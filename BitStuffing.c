#include<stdio.h>
#include<string.h>

int main(){
    char data[100],stuffed[200];
    int i,j=0,c=0,len;
    printf("enter bit stream");
    scanf("%s",data);

    len=strlen(data);

    for(int i=0;i<len;i++){
        stuffed[j++]=data[i];
        if(data[i]=='1'){
            c++;
            if(c==5){
                stuffed[j++]='0';
                c=0;
            }
            
        }else{
            c=0;
        }

    }
    stuffed[j]='\0';
    printf("stuffed data is %s",stuffed);
    return 0;
}