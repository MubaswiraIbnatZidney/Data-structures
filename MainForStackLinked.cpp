#include <iostream>
using namespace std;
#include "SinglyForStack.h"
#include "StackLinked.h"

int main() {
    StackLinked* s1=new StackLinked();
    s1->push(10);
    cout<<s1->seek()<<endl;
    cout<<s1->pop()<<endl;
    s1->push(20);
    cout<<s1->pop()<<endl;
    s1->push(40);
    cout<<s1->pop()<<endl;



    cout<<s1->pop()<<endl;
}










