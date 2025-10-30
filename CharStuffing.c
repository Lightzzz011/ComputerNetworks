#include<stdio.h>
#include<string.h>

int main(){
    char data[200], stuffed[800];
    int i,j=0,len;

    printf("enter string");
    scanf("%s",data);
    len=strlen(data);


    stuffed[j++]='D';
    stuffed[j++]='L';
    stuffed[j++]='E';
    stuffed[j++]='S';
    stuffed[j++]='T';
    stuffed[j++]='X';

    for(i=0;i<len;i++){
        stuffed[j++]=data[i];

        if((i+1)%5==0){
            stuffed[j++]='D';
            stuffed[j++]='L';
            stuffed[j++]='E';
        }
    }
    stuffed[j++]='D';
    stuffed[j++]='L';
    stuffed[j++]='E';
    stuffed[j++]='E';
    stuffed[j++]='T';
    stuffed[j++]='X';
    
    stuffed[j] = '\0';

    printf("stuffed data is %s",stuffed);
    return 0;

}