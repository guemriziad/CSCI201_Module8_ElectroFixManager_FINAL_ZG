
#ifndef SYSTEMMANAGER_H
#define SYSTEMMANAGER_H

#include <vector>
#include <memory>
#include "Customer.h"
#include "Product.h"
#include "RepairJob.h"

class SystemManager {
private:
    std::vector<Customer> customers;
    std::vector<Product> products;
    std::vector<std::shared_ptr<Job>> jobs;

    void menu();
    void addCustomer();
    void addProduct();
    void addRepairJob();
    void viewData();

public:
    void run();
};

#endif
