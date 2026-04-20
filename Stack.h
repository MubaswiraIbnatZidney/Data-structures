//
// Created by zidne on 08-Apr-26.
//

#ifndef DATA_STRUCTURES_STACK_H
#define DATA_STRUCTURES_STACK_H
#include <iostream>
#include <stdexcept>




class Stack {
public:
    int *ar = new int [100];
    int top=-1;




    void push(int data) {
        if (top==-1) {
            top++;
            ar[top]=data;

        }
        else if (sizeof(ar)==top) {
            resize();
            top++;
            ar[top]=data;

        }
        else {
            top++;
            ar[top]=data;

        }

    }
    int pop () {
        if (top<0) {
            std::cout<<"Stack Ended"<< std::endl;
        }
        int temp = ar[top];
        ar[top]=-1;
        top--;

        return temp;
    }

    int seek() {
        int temp_top;
        if (top<sizeof(ar)) {
            temp_top = ar[top];

        }

        return temp_top;
    }


    int size() const {
        return this->top;
    }


    void resize() {

        int sizeTemp =2*sizeof(ar);
        int *arr2 = new int[sizeTemp];

        for (int i=0; i<sizeof(ar); i++){
            arr2[i]=ar[i];
        }

        delete[] ar;
        ar = arr2;


    }


};



#endif //DATA_STRUCTURES_STACK_H
