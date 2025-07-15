#include<cs50.h>
#include<stdio.h>

const int penny =1;
const int nickel =5;
const int dime = 10;
const int quarter =25;

int main(){
    int change = get_int("how much change");
    int i = 0;
    switch(change){
        case change >= quarter:
        change =change/quarter;
        i++;

        case change>= dime:
        change =change/dime;
        i++;

        case change >=nickel:
        change =change/nickel;
        i++;

        case change >=penny:
        change =change/penny;
        i++;

        case change ==0:
        printf(i);
        break;

    }
}
