
#include "RepairJob.h"
RepairJob::RepairJob(int id, std::string d) : Job(id), device(d) {}
std::string RepairJob::getDetails() const {
    return "Repair Job ID " + std::to_string(jobId) + " Device: " + device;
}
