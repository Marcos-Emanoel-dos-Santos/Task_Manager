#ifndef TASKREPOSITORY_H
#define TASKREPOSITORY_H

#include "ITaskRepository.h"
#include "Task.h"
#include <vector>

class TaskRepository : public ITaskRepository{
public:
    void orderByDeadline(std::vector<Task>& vTasks);
    std::vector<Task> orderByDeadline(Task& task);

    void saveToFile(Task& task) override;

    void saveAll(std::vector<Task>& vTasks) override;

    void updateTask(Task& updatedTask) override;

    std::vector<Task> loadFromFile() override;
};


#endif