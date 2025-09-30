#ifndef DISCOUNTCALCULATOR_H
#define DISCOUNTCALCULATOR_H

#include "Discount.h"

class DiscountCalculator {
private:
    const IDiscount& discount;
public:
    DiscountCalculator(const IDiscount& d) : discount(d) {}
    double calculate(double amount) const {
        return discount.apply(amount);
    }
};

#endif