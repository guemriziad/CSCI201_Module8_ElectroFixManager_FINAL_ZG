
#ifndef CUSTOMER_H
#define CUSTOMER_H
#include <string>

class Customer {
private:
    int id;
    std::string firstName, lastName;
public:
    Customer(int i, std::string f, std::string l);
    int getId() const;
    std::string getName() const;
};
#endif
