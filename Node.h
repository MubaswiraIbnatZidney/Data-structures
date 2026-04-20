//
// Created by zidne on 06-Apr-26.
//

#ifndef DATA_STRUCTURES_NODE_H
#define DATA_STRUCTURES_NODE_H

class Node{

public:
    int data;
    Node *next;

   Node( int d){
        this->data=d;
        this->next=nullptr;
    }

};
#endif //DATA_STRUCTURES_NODE_H
