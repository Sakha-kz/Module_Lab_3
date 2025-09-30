#ifndef INVOICEREPOSITORY_H
#define INVOICEREPOSITORY_H

#include "Invoice.h"
#include <iostream>

class InvoiceRepository {
public:
    void saveToDatabase(const Invoice& invoice) {
        std::cout << "Сохраняем счёт " << invoice.getId() << " в базу данных.\n";
    }
};

#endif