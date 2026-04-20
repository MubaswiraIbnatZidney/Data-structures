//
// Created by zidne on 06-Apr-26.
//

#ifndef DATA_STRUCTURES_DOUBLYNODE_H
#define DATA_STRUCTURES_DOUBLYNODE_H



class DoublyNode {




    public:
        int data;
        DoublyNode *next;
        DoublyNode *prev;

        DoublyNode(){};
        DoublyNode( int d){
            this->data=d;
            this->next=nullptr;
            this->prev=nullptr;
        }

    };




#endif //DATA_STRUCTURES_DOUBLYNODE_H
