// to compile g++ 04.cpp -o 0

//demonstrate NULL pointer iniyialization and safe usage
#include<iostream>
#include<stdio.h>
#include<stdlib.h>

int main(){
    // Initialize pointer to NULL
    int* ptr = NULL;
    int* ptr2 = NULL;
    std::cout<<"Init pointer value : "<<(void*)ptr<<std::endl;

    //check for before using
    if(ptr==NULL){
        std::cout<<"ptr is NULL cannot derefernece "<<std::endl;
    }

    //allocate memory in c (explicit cast)
    ptr2 = static_cast<int*>(malloc(sizeof(int)));

    //allocate memory in c++
    ptr=new int();


    if(ptr==NULL){
        std::cout<<"allocation of memory failed"<<std::endl;
        return 1;
    }

    //after allocation of memory safe to use

    *ptr = 5;
    std::cout<<"value at allocated momory :"<<*ptr<<std::endl;

    //free memory
    delete ptr;
    free(ptr2);
    
    //set to NULL after freeing
    ptr2=NULL;
    // Demonstrate safety of NULL check after free
    if (ptr == NULL) {
        std::cout<<"ptr is NULL, safely avoided use after free"<<std::endl;
        }
    


    return 0;
}