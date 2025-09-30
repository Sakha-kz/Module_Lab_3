#ifndef IWORKER_H
#define IWORKER_H

#include <iostream>

class IWork {
public:
    virtual ~IWork() = default;
    virtual void work() = 0;
};

class IEat {
public:
    virtual ~IEat() = default;
    virtual void eat() = 0;
};

class ISleep {
public:
    virtual ~ISleep() = default;
    virtual void sleep() = 0;
};


class HumanWorker : public IWork, public IEat, public ISleep {
public:
    void work() override { std::cout << "Человек работает\n"; }
    void eat() override { std::cout << "Человек ест\n"; }
    void sleep() override { std::cout << "Человек спит\n"; }
};


class RobotWorker : public IWork {
public:
    void work() override { std::cout << "Робот работает\n"; }
};

#endif