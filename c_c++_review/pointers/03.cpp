// to compile g++  03.cpp -o 03
#include<iostream>
#include<stdio.h>
#include<iomanip> //for precision cout in float

int main(){
    int num = 40;
    float fnum = 5.0050f;
    void* vptr;

    vptr = &num;
    std::cout<<"vptr into int : "<<*(int*)vptr <<std::endl;

    vptr = &fnum;
    std::cout<<"vptr into float : "<< *(float*)vptr <<std::endl;

    return 0;
}