// to compile gcc 01.c -o 01
//to run ./01

#include <stdio.h> //standard library

int main(){

    int x = 10 ;
    int* ptr = &x;
    printf("Address of x:%p\n",ptr);
    printf("Value of x: %d\n",*ptr);
    return 0;
}
