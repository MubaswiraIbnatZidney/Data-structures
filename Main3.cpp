//
// Created by zidne on 08-Apr-26.
//
#include <iostream>

using namespace std;
#include "DoublyNode.h"

int main() {

    DoublyNode* head= new DoublyNode(1);
    DoublyNode* tail=head;


    for (int i=1 ; i<=6 ; i++) {

        int d;
        cin>>d;
        DoublyNode* temp=new DoublyNode(d);
        tail->next=temp;
        temp->prev=tail;
        tail=temp;







    }
    DoublyNode* bc=tail;
    for (DoublyNode* i=head->next; i!=nullptr; i=i->next) {
        cout<<i->data<<" -> ";
    }
   cout<<endl;
   for (DoublyNode* i=bc ; i!=nullptr; i=i->prev) {

       cout<<i->data<<" <- ";
   }



}
