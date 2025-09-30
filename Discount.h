#ifndef DISCOUNT_H
#define DISCOUNT_H

class IDiscount {
public:
    virtual ~IDiscount() = default;
    virtual double apply(double amount) const = 0;
};

class RegularDiscount : public IDiscount {
public:
    double apply(double amount) const override {
        return amount;
    }
};

class SilverDiscount : public IDiscount {
public:
    double apply(double amount) const override {
        return amount * 0.9;
    }
};

class GoldDiscount : public IDiscount {
public:
    double apply(double amount) const override {
        return amount * 0.8;
    }
};

class PlatinumDiscount : public IDiscount {
public:
    double apply(double amount) const override {
        return amount * 0.7;
    }
};

#endif