
#ifndef REPAIRJOB_H
#define REPAIRJOB_H
#include "Job.h"

class RepairJob : public Job {
private:
    std::string device;
public:
    RepairJob(int id, std::string d);
    std::string getDetails() const override;
};
#endif
