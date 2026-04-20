//
// Created by zidne on 18-Apr-26.
//
#include <iostream>
using namespace std;
#include "Queue.h"

int main() {
    Queue* q=new Queue();
    q->enqueue1(10);
    cout<<q->last1()<<endl;
    q->enqueue1(20);
    cout<<q->last1()<<endl;
    q->enqueue1(30);
    cout<<q->last1()<<endl;
    q->enqueue1(40);
    cout<<q->last1()<<endl;
    q->enqueue1(50);
    cout<<q->last1()<<endl;
    q->enqueue1(60);
    cout<<q->last1()<<endl;
    q->enqueue1(70);


    cout<<q->first1()<<"      dequeued"<<endl;
    q->dequeue1();
    cout<<q->first1()<<endl;
    q->dequeue1();
    cout<<q->first1()<<endl;
    q->dequeue1();
    cout<<q->first1()<<endl;
    q->dequeue1();
    cout<<q->first1()<<endl;
    q->dequeue1();
    cout<<q->first1()<<endl;
    q->dequeue1();
    cout<<q->first1()<<endl;
    q->dequeue1();
    cout<<q->first1()<<endl;




}

