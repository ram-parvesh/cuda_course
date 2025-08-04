//to compile g++ 02.cpp -o 02
#include<stdio.h>
#include<iostream>

int main(){

    int value =50;
    int* ptr1 = &value;
    int** ptr2  =&ptr1;
    int*** ptr3 = &ptr2;
    std::cout<<"Value using ptr3 :" <<***ptr3<<std::endl;
    return 0;
}