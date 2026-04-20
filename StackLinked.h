//
// Created by zidne on 18-Apr-26.
//
#include <iostream>
using namespace std;
#ifndef DATA_STRUCTURES_STACKLINKED_H
#define DATA_STRUCTURES_STACKLINKED_H

#include "SinglyForStack.h"

class StackLinked {
    int top = 0;
    SinglyForStack *head = new SinglyForStack('a');
    SinglyForStack *tail = head;

public :
    void push(char data) {
        if (top == 0) {
            top++;
            head->data = data;
            cout << " pushed " << data << endl;
        } else {
            top++;
            SinglyForStack *temp = new SinglyForStack(data);
            tail->next = temp;
            tail = temp;
            cout << " pushed " << data << endl;
        }
    }

    char pop() {
        char temp1;
        if (top == 0) {
            std::cout << "Stack Ended" << std::endl;
            return '1';
        }
        if (top == 1) {
            SinglyForStack *temp = new SinglyForStack('1');
            temp1 = head->data;
            head = temp;
            tail = head;
            top = 0;
            cout << " poped " << temp1 << endl;
            return temp1;
        }


        for (SinglyForStack *i = head; i != nullptr; i = i->next) {
            if (i->next->next == nullptr) {
                temp1 = i->next->data;
                tail = i;
                i->next = nullptr;
                top--;
                break;
            }
        }
        cout << " poped " << temp1 << endl;
        return temp1;
    }

    char seek() {
        char temp2;
        for (SinglyForStack *i = head; i != nullptr; i = i->next) {
            temp2 = i->data;
            if (i->next == nullptr) {
                temp2 = i->data;
            }
        }
        return temp2;
    }


    void parathesisBalancing(char c) {
        if (c == '(' || c == '{' || c == '[' || c == '<') {
            push(c);
        } else if (c == ')' && seek() == '(') {
            pop();
        } else if (c == '}' && seek() == '{') {
            pop();
        } else if (c == ']' && seek() == '[') {
            pop();
        } else if (c == '>' && seek() == '<') {
            pop();
        } else if (c == ')' || c == '}' || c == ']' || c == '>') {
            std::cout << "Stack element can't be inserted" << std::endl;
        }
    }

    int unblalancedCount() {
        return top;
    }
};


#endif //DATA_STRUCTURES_STACKLINKED_H
