#include <iostream>
using namespace std;
#include "SinglyForStack.h"
#include "StackLinked.h"






int main() {
    string a = "[aaaaaaaabbbbbbb{loju[huhu{jkjhiuhu(hjhj)hgytkj}fttyjhbk]jgyjgb}{}kjhkjhk {}]";
   StackLinked* s=new StackLinked();
    for (int i = 0; i < a.length(); i++) {
        s->parathesisBalancing(a[i]);
    }
    cout<<s->unblalancedCount()<<endl;
    cout<<s->seek()<<endl;
}
