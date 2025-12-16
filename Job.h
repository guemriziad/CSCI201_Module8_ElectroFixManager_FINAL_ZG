
#ifndef JOB_H
#define JOB_H
#include <string>

enum class JobStatus { RECEIVED, IN_PROGRESS, COMPLETED };

class Job {
protected:
    int jobId;
    JobStatus status;
public:
    Job(int id) : jobId(id), status(JobStatus::RECEIVED) {}
    virtual ~Job() {}
    virtual std::string getDetails() const = 0;
};
#endif
