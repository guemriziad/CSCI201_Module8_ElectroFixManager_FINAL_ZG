
#include "Customer.h"
Customer::Customer(int i, std::string f, std::string l)
    : id(i), firstName(f), lastName(l) {}
int Customer::getId() const { return id; }
std::string Customer::getName() const { return firstName + " " + lastName; }
