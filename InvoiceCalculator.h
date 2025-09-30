#ifndef INVOICECALCULATOR_H
#define INVOICECALCULATOR_H

#include "Invoice.h"

class InvoiceCalculator {
public:
    double calculateTotal(const Invoice& invoice) const {
        double subTotal = 0;
        for (const auto& item : invoice.getItems())
            subTotal += item.price;
        return subTotal + subTotal * invoice.getTaxRate();
    }
};

#endif