#include<stdio.h>
#include<cs50.h>

int main (void){
  int counter = get_int("what's is the height\n");

    for (int i=counter-1;i>0;i--){
        printf(' '*i);
        for (int j=1;j<counter;j++){
            printf('#'*counter);
        }
    }
}
