
#include "Product.h"
Product::Product(int i, std::string n, double p)
    : id(i), name(n), price(p) {}
int Product::getId() const { return id; }
std::string Product::getName() const { return name; }
