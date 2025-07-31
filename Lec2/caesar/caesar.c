#include<stdio.h>
#include<cs50.h>
#include<string.h>
#include <ctype.h>
#include<stdlib.h>
#include<stdbool.h>

string ceaser(int key, string input);
bool Alldigits(string input);

int main (int argc, string argv[]){

   
if(argc==2&&Alldigits(argv[1])){
    string input=(get_string("plaintext: "));
        int key = atoi(argv[1]);
        printf("ciphertext: %s\n",ceaser(key,input));
        return 0;
}
else{
    printf("Usage: ./caesar key\n");
        return 1;
}



}


string ceaser(int key,string input){
int rem ;
int sum ;
char index;
for (int i=0; i<strlen(input);i++){
sum=input[i]+key;
    if (isalpha(input[i])&&isupper(input[i]))
    {

        if (sum>90){
            sum = sum-90;
            sum =sum%26;
            index = sum;
            input[i]=64+index;
        }
        else{
            index = key;
            input[i]=input[i]+index;
        }
    }
    else if (isalpha(input[i])&&islower(input[i])){
        if (sum>122){
            sum = sum-122;
            sum =sum%26;
            index = sum;
            input[i]=96+index;
        }
        else{
            index = key;
            input[i]=input[i]+index;
        }
    }
    else{
        input[i]=input[i];
    }
}
return input ;
}

bool Alldigits(string input){
    int i=0; bool Isdigit=true;
    do{
        if(!isdigit(input[i])){
            Isdigit = false;
            break;
        }
        else{

            i++;
        }
    }
    while(Isdigit==true&&i<strlen(input));


return Isdigit;

}





