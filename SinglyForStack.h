//
// Created by zidne on 18-Apr-26.
//

#ifndef DATA_STRUCTURES_SINGLYFORSTACK_H
#define DATA_STRUCTURES_SINGLYFORSTACK_H



class SinglyForStack {

public:
    char data;
    SinglyForStack* next;



    SinglyForStack (char data) {
        this->data=data;
        this->next=nullptr;

    }

};



#endif //DATA_STRUCTURES_SINGLYFORSTACK_H
