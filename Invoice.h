#ifndef INVOICE_H
#define INVOICE_H

#include <vector>
#include <string>

struct Item {
    std::string name;
    double price;
};

class Invoice {
private:
    int id;
    std::vector<Item> items;
    double taxRate;
public:
    Invoice(int id_, double tax) : id(id_), taxRate(tax) {}

    void addItem(const std::string& name, double price) {
        items.push_back({name, price});
    }

    int getId() const { return id; }
    const std::vector<Item>& getItems() const { return items; }
    double getTaxRate() const { return taxRate; }
};

#endif