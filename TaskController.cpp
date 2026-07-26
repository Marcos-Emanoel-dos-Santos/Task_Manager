#include "TaskController.h"
#include "Task.h"
#include <iostream>
#include <string>
#include <vector>

TaskController::TaskController(ITaskRepository& repo, TaskView& view) : repo(repo), view(view) {}


void TaskController::createTask(){
    std::string title, description, deadline;

    std::cout << "Type the task's title:" << '\n';
    std::getline(std::cin, title);
    std::cout << "Type the task's description:" << '\n';
    std::getline(std::cin, description);
    std::cout << "Type the task's deadline:" << '\n';
    std::getline(std::cin, deadline);

    Task newTsk(title, description, deadline);
    repo.saveToFile(newTsk);

    std::cout << "Task creation successfull!" << '\n';
}

void TaskController::viewTask(){
    std::vector<Task> tasks = repo.loadFromFile();
    for(Task& t : tasks) view.printDetails(t);
}

void TaskController::editTask(){
    std::vector<Task> tasks = repo.loadFromFile();
    std::string title; std::string field;

    std::cout << "Type the title of the task to be edited:" << '\n';
    std::getline(std::cin, title);
    std::cout << "Type the field to be edited (description/deadline):" << '\n';
    std::getline(std::cin, field);
    while(field != "description" && field != "deadline"){
        std::cout << "Type a proper field!" << '\n';
        std::getline(std::cin, field);
    }

    for(Task& t : tasks){
        if(t.getTitle() == title){
            if(field == "description"){
                std::string newDescription;

                std::cout << "Type the new description:" << '\n';
                std::getline(std::cin, newDescription);

                t.setDescription(newDescription);
            }
            else{
                std::string newDeadline;

                std::cout << "Type the new deadline:" << '\n';
                std::getline(std::cin, newDeadline);

                t.setDeadline(newDeadline);
            }

            break;
        }
    }
    repo.saveAll(tasks);
}

void TaskController::deleteTask(){
    std::vector<Task> tasks = repo.loadFromFile();
    std::string title;

    std::cout << "Type the title of the task to be deleted:" << '\n';
    std::getline(std::cin, title);

    for(int i = 0; i < (int)tasks.size(); i++){
        if(tasks[i].getTitle() == title){
            tasks.erase(tasks.begin() + i);

            break;
        }
    }

    repo.saveAll(tasks);
}
