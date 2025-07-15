#include<cs50.h>
#include<stdio.h>
void moreprmds(int);
int main(){

    while (true){
         int input = get_int("What is The pyramid Hight?" );
if (input<= 8 && input>0) {moreprmds(input);  }
 else
 {  input = get_int("please try to inter a valid number from 1 to 8" );
   moreprmds(input);

 }
break;
    }
}
void moreprmds(int input){


    for (int row =0 ; row <input; row++){


            for (int space=input-1;space>row;space--){
                    printf(" ");
                }

            for(int col=0; col <= row; col++)
            {

                printf("#");
            }
            printf("  ");
            for (int p2 =0;p2<=row;p2++){
                printf("#");
            }
            printf("\n");
        }
}


