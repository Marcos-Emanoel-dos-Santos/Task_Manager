#ifndef TASKREPOSITORY_H
#define TASKREPOSITORY_H

#include "Task.h"
#include <vector>

class TaskRepository{
public:
    void orderByDeadline(std::vector<Task>& vTasks);
    std::vector<Task> orderByDeadline(Task& task);

    void saveToFile(Task& task);

    void saveAll(std::vector<Task>& vTasks);

    void updateTask(Task& updatedTask);

    std::vector<Task> loadFromFile();
};


#endif