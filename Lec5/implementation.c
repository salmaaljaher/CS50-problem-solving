#include<stdio.h>
#include<cs50.h>
#include <stdlib.h>



typedef struct node{
int number ;
struct node *next;
}node;


int main(void){
node *list=NULL;
int valuesnum=get_int("how many number?");
for (int i=0; i<valuesnum;i++){
    if(list==NULL){
        node * New=malloc(sizeof(node));
        New->number=get_int("enter the number \n ");
        list = New;
        New->next=NULL;
    }
    node *New = malloc(sizeof(node)) ;
    New=list;
    list = New;
    New->number=get_int("enter the number \n ");
    New->next=NULL;

}
for (int i=0;i<valuesnum;i++){
    printf("numbers are %i\n", list->number);
    list=list->next;
}
return 0;
}
