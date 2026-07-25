#include "Task.h"

#include <string>
#include <iostream>

Task::Task(std::string title, std::string description, std::string deadline){
    this->title = title;
    this->description = description;
    this->deadline = deadline;
}



void Task::setDescription(std::string description){
    this->description = description;
}

void Task::setDeadline(std::string deadline){
    this->deadline = deadline;
}



void Task::markFinished(){
    finished = true;
    std::cout << "Task '" << title << "' marked as finished.\n";
}



Task::~Task(){}


