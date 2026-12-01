//
// Created by Евгения on 01.12.2026.
//

#include "Taxi.h"
Taxi::Taxi() {
    number = "";
    brand = "";
    driver = "";
    onCall = false;
}

Taxi::Taxi(string number, string brand, string driver, bool onCall) {
    this->number = number;
    this->brand = brand;
    this->driver = driver;
    this->onCall = onCall;
}

string Taxi::getNumber() const {
    return number;
}

bool Taxi::getOnCall() const {
    return onCall;
}

void Taxi::setOnCall(bool status) {
    onCall = status;
}

bool Taxi::operator==(const Taxi& other) const {
    return number == other.number;
}

ostream& operator<<(ostream& os, const Taxi& t) {
    os << "[" << t.number << "] " << t.brand
       << " | Водій: " << t.driver
       << " | Статус: " << (t.onCall ? "на виклику" : "вільне") << "\n";
    return os;
}
