#include "Invoice.h"
#include "InvoiceCalculator.h"
#include "InvoiceRepository.h"
#include "DiscountCalculator.h"
#include "IWorker.h"
#include "Notification.h"
#include <iostream>

int main() {
    std::cout << " SRP \n";
    Invoice invoice(1, 0.2);
    invoice.addItem("Товар 1", 100);
    invoice.addItem("Товар 2", 200);

    InvoiceCalculator calc;
    double total = calc.calculateTotal(invoice);
    std::cout << "Сумма счёта: " << total << "\n";

    InvoiceRepository repo;
    repo.saveToDatabase(invoice);

    std::cout << "\n OCP \n";
    GoldDiscount gold;
    DiscountCalculator discCalc(gold);
    std::cout << "Сумма со скидкой : " << discCalc.calculate(total) << "\n";

    std::cout << "\n ISP \n";
    HumanWorker human;
    human.work();
    human.eat();
    human.sleep();

    RobotWorker robot;
    robot.work();

    std::cout << "\n DIP \n";
    EmailService email;
    Notification notif(email);
    notif.notify("Ваш заказ доставлен!");

    SmsService sms;
    Notification notif2(sms);
    notif2.notify("Ваш заказ готов к выдаче!");

    return 0;
}