#ifndef NOTIFICATION_H
#define NOTIFICATION_H

#include <string>
#include <iostream>

class IMessageService {
public:
    virtual ~IMessageService() = default;
    virtual void send(const std::string& message) = 0;
};

class EmailService : public IMessageService {
public:
    void send(const std::string& message) override {
        std::cout << "Отправка Email: " << message << "\n";
    }
};

class SmsService : public IMessageService {
public:
    void send(const std::string& message) override {
        std::cout << "Отправка SMS: " << message << "\n";
    }
};

class Notification {
private:
    IMessageService& service;
public:
    Notification(IMessageService& s) : service(s) {}
    void notify(const std::string& message) {
        service.send(message);
    }
};

#endif