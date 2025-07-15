#include <cs50.h>
#include <stdio.h>
int count(long long int);
int fs(long long int);
int main()
{
    // get the number from the user
  long long int Cardnumber = get_int("please enter the card number : ");
    //first 2 digits
    //printf("%i",fs(Cardnumber)) ;

    // cheking the lenghth of the number and the first two digits
/*  if ((count(Cardnumber)==15)&&(fs(Cardnumber)==34||fs(Cardnumber)==37)){
        printf("AMEX\n");
    }
        else if ((count(Cardnumber)==16)&&(fs(Cardnumber)>=51||fs(Cardnumber)<=55))
        {
            printf("MASTERCARD\n");
        }

        else {
            printf("VISA\n");
        }*/
       printf("%i",count(Cardnumber));


}

//length of card number
int count (long long int number)
{
    int count = 0;
    while (number > 0)
    {
        number = number / 10;
        count++;
    }

    return count;
}
//getting the first two numbers
int fs(long long int number){
    int power = 1;
    int arg = (count(number)-2);
    for (int i=0 ; i<arg; i++){
        power *=10;
    }

    int value = number/power;
    return value;
}
