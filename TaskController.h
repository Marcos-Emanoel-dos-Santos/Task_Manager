#ifndef TASKCONTROLLER_H
#define TASKCONTROLLER_H

#include "ITaskRepository.h"
#include "TaskView.h"

class TaskController{
private:
    ITaskRepository& repo;
    TaskView& view;

public:
    TaskController(ITaskRepository& repo, TaskView& view);

    void createTask();
    void viewTask();
    void editTask();
    void deleteTask();
};

#endif