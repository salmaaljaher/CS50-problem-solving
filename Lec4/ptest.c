#include<stdio.h>
#include<cs50.h>

int main(void){

    int n =50;
    int *p=&n;
   // int p2=&n;
    //int *c=n;

    printf("var n%i\n",n);
    printf("var n with sign &%p\n",&n);
   // printf("var n with pointer %i\n",n);
   // printf("pointer p asinged to n address %p\n",*p);
    printf("pointer p asinged to n address with percentage p \n",*p);
    printf("pointer p asinged to n address without the percentage and with astrict %i\n",*p);
   // printf("var int p asinged to n address %i\n",p);
   // printf("var int p asinged to n address with percentage p %p\n",p);
   // printf("var int p asinged to n address with astric %i\n",*p);

}
