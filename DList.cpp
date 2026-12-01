//
// Created by Евгения on 01.12.2026.
//

#include "DList.h"
template <typename U>
DList<U>::DList() { head = nullptr; tail = nullptr; }

template <typename U>
DList<U>::~DList() {
    DNode<U>* current = head;
    while (current != nullptr) {
        DNode<U>* nextNode = current->next;
        delete current;
        current = nextNode;
    }
}

template <typename U>
void DList<U>::push_back(U value) {
    DNode<U>* el = new DNode<U>(value);
    if (head == nullptr) {
        head = tail = el;
    } else {
        tail->next = el;
        el->prev = tail;
        tail = el;
    }
}

template <typename U>
void DList<U>::push_front(U value) {
    DNode<U>* el = new DNode<U>(value);
    if (head == nullptr) {
        head = tail = el;
    } else {
        el->next = head;
        head->prev = el;
        head = el;
    }
}

template <typename U>
DNode<U>* DList<U>::search(U value) {
    DNode<U>* p = head;
    while (p != nullptr) {
        if (p->info == value) {
            return p;
        }
        p = p->next;
    }
    return nullptr;
}

template <typename U>
void DList<U>::insertBefore(U before, U value) {
    DNode<U>* target = search(before);
    if (target == nullptr) {
        cout << "Елемент не знайдено!\n";
        return;
    }
    if (target == head) {
        push_front(value);
        return;
    }
    DNode<U>* el = new DNode<U>(value);
    el->prev = target->prev;
    el->next = target;
    target->prev->next = el;
    target->prev = el;
}

template <typename U>
void DList<U>::insertAfter(U after, U value) {
    DNode<U>* target = search(after);
    if (target == nullptr) {
        cout << "Елемент не знайдено!\n";
        return;
    }
    if (target == tail) {
        push_back(value);
        return;
    }
    DNode<U>* el = new DNode<U>(value);
    el->next = target->next;
    el->prev = target;
    target->next->prev = el;
    target->next = el;
}

template <typename U>
void DList<U>::erase(U value) {
    DNode<U>* target = search(value);
    if (target == nullptr) {
        cout << "Елемент для видалення не знайдено!\n";
        return;
    }
    if (target == head && target == tail) {
        head = tail = nullptr;
    } else if (target == head) {
        head = head->next;
        head->prev = nullptr;
    } else if (target == tail) {
        tail = tail->prev;
        tail->next = nullptr;
    } else {
        target->prev->next = target->next;
        target->next->prev = target->prev;
    }
    delete target;
}

template <typename U>
void DList<U>::show() {
    if (head == nullptr) {
        cout << "Список порожній.\n";
        return;
    }
    DNode<U>* p = head;
    while (p != nullptr) {
        cout << p->info;
        p = p->next;
    }
}

template <typename U>
void DList<U>::showByStatus(bool status) {
    DNode<U>* p = head;
    bool found = false;
    while (p != nullptr) {
        if (p->info.getOnCall() == status) {
            cout << p->info;
            found = true;
        }
        p = p->next;
    }
    if (!found) {
        cout << "Таксі з таким статусом немає.\n";
    }
}