#include <stdio.h>
#include<cs50.h>
#include <stdint.h>



int main(int argc , string argv[]){
    if(argc!=2){
        printf("Enter the file name ");
        return 1;}

        FILE *input=fopen(argv[1],"r");
        //declare a buffer with uint_t
        uint8_t buffer[4];
        //buffer first 4 bytes
        fread(buffer,sizeof(uint8_t),4,input);
        //declare an array storing {0x25,0x50,0x44,0x46}
        uint8_t ext[]={0x25,0x50,0x44,0x46};
        //for loop if it match one of them
        for (int i=0; i<4;i++){
            if (buffer[i]!=ext[i]){
                printf("not a pdf file \n");
                return 0;
            }
        }
        printf("it is a pdf file !");

        //close the file
        fclose(input);

    }
