#pragma once
#include <iostream>
using namespace std;

class Employer {
public:
    virtual void show() const = 0;
    virtual ~Employer() = default;
};

class President : public Employer {
public:
    void show() const override {
        cout << "I'm president of the company." << endl;
    }
};

class Manager : public Employer {
public:
    void show() const override {
        cout << "I'm manager." << endl;
    }
};

class Worker : public Employer {
public:
    void show() const override {
        cout << "I'm worker." << endl;
    }
};