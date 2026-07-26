#ifndef ITASKREPOSITORY_H
#define ITASKREPOSITORY_H

#include <vector>
#include "Task.h"

class ITaskRepository{
public:
    virtual void saveToFile(Task& task) = 0;
    virtual void saveAll(std::vector<Task>& vTasks) = 0;
    virtual void updateTask(Task& updatedTask) = 0;
    virtual std::vector<Task> loadFromFile() = 0;
    virtual ~ITaskRepository() = default;
};

#endif