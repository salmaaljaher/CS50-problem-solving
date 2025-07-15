#include<cs50.h>
#include<stdio.h>

const int penny =1;
const int nickel =5;
const int dime = 10;
const int quarter =25;

int main(){
    int change = get_int("how much change");
    int i = 0;
    while (change!=0){
        int rem = 0;

        if(change >= quarter)
        {

            rem = change%quarter;
            i +=change/quarter ;
            change = rem;



        }


        else if(change>= dime)
        {
        rem = change%dime;
        i +=change/dime;
            change = rem;

        }


        else if (change>=nickel)
        {
             rem = change%nickel;
             i +=change/nickel ;
             change = rem;

        }


        else if (change >=penny){

            rem = change%penny;
            i +=change/penny ;
            change = rem;

        }


    }
printf("%i",i);
return 0;
}

