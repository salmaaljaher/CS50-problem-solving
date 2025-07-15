#include<stdio.h>

int main(){
    int hours[5];
    hours[0]=1;
    for (int i = 1; i<=5;i++){
        hours[i]=hours[i-1]*2;
        printf("%i\n",hours[i-1]);
    }
}
