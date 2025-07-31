#include<stdio.h>
#include<cs50.h>
bool validtri(double x, double y , double z);

int main(){
double A = get_int("enter the first line length");
double B = get_int("enter the second line length");
double C = get_int("enter the Third line length");

if (validtri(A,B,C)){printf("true"); }
else {printf("false");}
}

bool validtri(double x, double y , double z){
    if (x<=0||y<=0||z<=0){
        return false;
    }
    else if (x+y<z||y+z<x||z+x<y){
        return false;
    }
    else return true;
}


    



