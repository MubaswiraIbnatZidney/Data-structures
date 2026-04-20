//
// Created by zidne on 18-Apr-26.
//
#include <iostream>
using namespace std;
#ifndef DATA_STRUCTURES_QUEUE_H
#define DATA_STRUCTURES_QUEUE_H


class Queue {
    int last = 0;
    int first = 0;
    bool flag = false;
    int *ar = new int[5];
    int capacity=5;
public:
    void enqueue1(int data) {
        if (last < capacity) {
            if (!flag) {
                ar[last] = data;

                flag = true;
            } else {
                last++;
                ar[last] = data;
            }
        }
        else {
            cout<<" q size overflow"<<endl;
        }
    }


    int dequeue1() {
        int temp=-1;
        if (last != first && flag) {
            temp = ar[first];
            ar[first] = -1;
            first++;
        } else if (last == first && flag) {
            last = 0;
            first = 0;
            int *a = new int[100];
            ar = a;
            flag = false;
        } else {
            std::cout << "queue item can't be deleted" << std::endl;
            return -1;
        }

        return temp;
    }

    int last1() {
        int temp;
        temp = ar[last];
        return temp;
    }

    int first1() {
        return ar[first];
    }
};


#endif //DATA_STRUCTURES_QUEUE_H
