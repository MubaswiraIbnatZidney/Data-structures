#include <iostream>

using namespace std;
#include "DoublyNode.h"

/**
 * Created by Zidney
 * Todo: Next task is to create the doubly Circular linked list
 **/
int main() {


    DoublyNode* head =new DoublyNode(10);

    DoublyNode* tail=head;

   for (int i=0;i<6;i++) {
       int data;
       cin>> data;
       DoublyNode* temp=new DoublyNode(data);
       tail->next=temp;
       tail=temp;
   }

for ( DoublyNode* i=head->next; i!=nullptr;i=i->next) {
    cout<<i->data<<" -> ";


}
    cout<<endl;








return 0;

}