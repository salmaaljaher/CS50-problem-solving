#include<cs50.h>
#include<stdio.h>

int main(){
    int input = get_int("What is The pyramid Hight?" );
    while (input <= 8 && input>0){

        for (int row =0 ; row <input; row++){


            for (int space=input-1;space>row;space--){
                    printf(" ");
                }

            for(int col=0; col <= row; col++)
            {

                printf("#");
            }
            printf("\n");
        }
        printf("\n");
        break;
    }

}
