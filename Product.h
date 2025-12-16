
#ifndef PRODUCT_H
#define PRODUCT_H
#include <string>

class Product {
private:
    int id;
    std::string name;
    double price;
public:
    Product(int i, std::string n, double p);
    int getId() const;
    std::string getName() const;
};
#endif
