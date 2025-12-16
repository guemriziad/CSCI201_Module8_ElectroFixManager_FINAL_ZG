
#include "SystemManager.h"
#include <iostream>

void SystemManager::menu() {
    std::cout << "\n--- ElectroFix Manager ---\n";
    std::cout << "1. Add Customer\n";
    std::cout << "2. Add Product\n";
    std::cout << "3. Create Repair Job\n";
    std::cout << "4. View All Data\n";
    std::cout << "0. Exit\n";
}

void SystemManager::addCustomer() {
    int id;
    std::string fn, ln;
    std::cout << "Customer ID: ";
    std::cin >> id;
    std::cout << "First Name: ";
    std::cin >> fn;
    std::cout << "Last Name: ";
    std::cin >> ln;
    customers.emplace_back(id, fn, ln);
}

void SystemManager::addProduct() {
    int id;
    std::string name;
    double price;
    std::cout << "Product ID: ";
    std::cin >> id;
    std::cout << "Product Name: ";
    std::cin >> name;
    std::cout << "Price: ";
    std::cin >> price;
    products.emplace_back(id, name, price);
}

void SystemManager::addRepairJob() {
    int id;
    std::string device;
    std::cout << "Job ID: ";
    std::cin >> id;
    std::cout << "Device Type: ";
    std::cin >> device;
    jobs.push_back(std::make_shared<RepairJob>(id, device));
}

void SystemManager::viewData() {
    std::cout << "\nCustomers:\n";
    for (auto& c : customers)
        std::cout << c.getId() << " - " << c.getName() << "\n";

    std::cout << "\nProducts:\n";
    for (auto& p : products)
        std::cout << p.getId() << " - " << p.getName() << "\n";

    std::cout << "\nJobs:\n";
    for (auto& j : jobs)
        std::cout << j->getDetails() << "\n";
}

void SystemManager::run() {
    int choice;
    do {
        menu();
        std::cin >> choice;
        switch(choice) {
            case 1: addCustomer(); break;
            case 2: addProduct(); break;
            case 3: addRepairJob(); break;
            case 4: viewData(); break;
        }
    } while (choice != 0);
}
