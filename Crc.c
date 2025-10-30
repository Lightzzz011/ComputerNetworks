    #include<stdio.h>
    #include<string.h>

    int main(){
        char data[100],key[30],temp[30],remainder[30];
        int i,j,klen,dlen;

        printf("enter data");
        scanf("%s",data);

        printf("enter key");
        scanf("%s",key);

        dlen=strlen(data);
        klen=strlen(key);

        //append klen-1 zeros to data
        for(i=0;i<klen-1;i++){
            data[dlen+i]='0';
        }
        data[dlen+klen-1]='\0';

        //initial temp
        for(i=0;i<klen;i++){
            temp[i]=data[i];
        }
        //div processs

        for(i=0;i<dlen;i++){
            if(temp[0]=='1'){
                for(j=0;j<klen;j++){
                    if(temp[j]==key[j]){
                        temp[j]='0';
                    } else{
                        temp[j]='1';
                    }
                }
                    } else {
                    for(j=0;j<klen;j++){
                        if(temp[j]=='0'){
                            temp[j]='0';
                        } else {
                            temp[j]='1';
                        }
                }
            }

            //shift left
            for(j=0;j<klen-1;j++){
                temp[j]=temp[j+1];
            }
            temp[klen-1]=data[i+klen];

        }

        //remainder
        for(i=0;i<klen-1;i++){
            remainder[i]=temp[i];
        }
        remainder[klen-1]='\0';

        printf("Remainder: %s\n", remainder);
        printf("Final data to be sent: ");
        for(i = 0; i < dlen; i++) 
            printf("%c", data[i]);
        printf("%s\n", remainder);

        return 0;



    }