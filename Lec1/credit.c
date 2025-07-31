#include <cs50.h>
#include <stdio.h>
int count(long long int);
int fs(long long int);
bool checksum(long long int number);
int main()
{
    // get the number from the user
  long long int Cardnumber = get_long("please enter the card number : ");
    //first 2 digits
    //printf("The first two digit are :%i\n",fs(Cardnumber)) ;

      if(!checksum(Cardnumber)||count(Cardnumber)<13){
        printf("INVALID\n"); }

    // cheking the lenghth of the number and the first two digits
      else if((count(Cardnumber)==15)&&(fs(Cardnumber)==34||fs(Cardnumber)==37)&&checksum(Cardnumber)){
        printf("AMEX\n"); }
        else if ((count(Cardnumber)==16)&&(fs(Cardnumber)>=51&&fs(Cardnumber)<=55)&&checksum(Cardnumber))
        {
            printf("MASTERCARD\n");
        }

        else if((count(Cardnumber)==13||count(Cardnumber)==16)&&fs(Cardnumber)/10==4) {
            printf("VISA\n");
        }
        else  printf("INVALID\n");

      // printf("the length of the number is : %i\n",count(Cardnumber));
      // printf("the total sum of Luhn’s Algorithm is : %i\n",checksum(Cardnumber));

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
   long long int power = 1;
    int arg = (count(number)-2);
    for (int i=0 ; i<arg; i++){
        power *=10;
    }

    int value = number/power;
    return value;
}
bool checksum(long long int number){
    int sum1 =0;
    int sum2 =0;
    int rem ;
    long long int numberdup = number;
    int value;
    int value2;

    while(numberdup>0){
        value2 = numberdup%10;
        numberdup=numberdup/10;
    value = numberdup%10;
    //sum1 += value*2;
    if(value*2>=10){
        value *= 2;
        rem=value%10;
        value=value/10;
        sum1+=value+rem;
    }
    else {sum1 += value*2;}

    sum2 += value2;
    numberdup=numberdup/10;
    }
    int total = sum1+sum2;

    if (total%10==0){
    return true;
    }
   else return false;
 // return total;
}
