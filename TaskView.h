#ifndef TASKVIEW_H
#define TASKVIEW_H

#include <string>
#include <iostream>
#include "Task.h"

class TaskView{
public:
    TaskView();

    void printDetails(Task& task);

    ~TaskView();
};


#endif