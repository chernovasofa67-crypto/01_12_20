//
// Created by Евгения on 01.12.2026.
//

#ifndef INC_01_12_20_DLIST_H
#define INC_01_12_20_DLIST_H


#pragma once
#include <iostream>
using namespace std;

template <typename T>
class DNode {
public:
    T info;
    DNode* prev;
    DNode* next;

    DNode(T a) {
        info = a;
        next = prev = nullptr;
    }
};

template <typename U>
class DList {
    DNode<U>* head;
    DNode<U>* tail;
public:
    DList();
    ~DList();

    void push_back(U value);
    void push_front(U value);
    void insertBefore(U before, U value);
    void insertAfter(U after, U value);
    void erase(U value);
    void show();
    void showByStatus(bool status);
    DNode<U>* search(U value);
};


#endif //INC_01_12_20_DLIST_H
