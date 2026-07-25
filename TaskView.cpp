#include "TaskView.h"
#include "Task.h"

#include <iostream>
#include <string>

TaskView::TaskView(){};

void TaskView::printDetails(Task& task){
    std::cout << "--- Printing details of task '" << task.getTitle() << "' ---" << '\n';
    std::cout << "Description: " << task.getDescription() << '\n';
    std::cout << "Deadline: " << task.getDeadline() << '\n';
}

TaskView::~TaskView(){}
