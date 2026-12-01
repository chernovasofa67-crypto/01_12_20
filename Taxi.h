//
// Created by Евгения on 01.12.2026.
//

#ifndef INC_01_12_20_TAXI_H
#define INC_01_12_20_TAXI_H


#pragma once
#include <iostream>
#include <string>
using namespace std;

class Taxi {
    string number;
    string brand;
    string driver;
    bool onCall;

public:
    Taxi();
    Taxi(string number, string brand, string driver, bool onCall);

    string getNumber() const;
    bool getOnCall() const;
    void setOnCall(bool status);

    bool operator==(const Taxi& other) const;
    friend ostream& operator<<(ostream& os, const Taxi& t);
};


#endif //INC_01_12_20_TAXI_H
