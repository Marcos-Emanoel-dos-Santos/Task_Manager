#include "TaskRepository.h"
#include "Task.h"
#include <fstream>
#include <sstream>
#include <vector>
#include <string>
#include <algorithm>


void TaskRepository::orderByDeadline(std::vector<Task>& vTasks){
    sort(vTasks.begin(), vTasks.end(), [](const Task& a, const Task& b){
        return a.getDeadline() < b.getDeadline();
    });
}

std::vector<Task> TaskRepository::orderByDeadline(Task& task){
    std::vector<Task> vTasks = loadFromFile();
    vTasks.push_back(task);

    sort(vTasks.begin(), vTasks.end(), [](const Task& a, const Task& b){
        return a.getDeadline() < b.getDeadline();
    });

    return vTasks;
}


void TaskRepository::saveToFile(Task& task){
    std::vector<Task> vTasks = orderByDeadline(task);

    saveAll(vTasks);
}


void TaskRepository::saveAll(std::vector<Task>& vTasks){
    std::ofstream outFile("TasksArchive.txt");

    if(outFile.is_open()){
        for(const Task t : vTasks){
            outFile << t.getTitle() << ';' << t.getDescription() << ';' << t.getDeadline() << ';' << '\n';
        }
        orderByDeadline(vTasks);
        outFile.close();
    }
}


void TaskRepository::updateTask(Task& updatedTask){
    std::vector<Task> tasks = loadFromFile();

    for(Task& t : tasks){
        if(t.getTitle() == updatedTask.getTitle()){
            t = updatedTask;

            break;
        }
    }

    orderByDeadline(tasks);
    saveAll(tasks);
}


std::vector<Task> TaskRepository::loadFromFile(){
    std::vector<Task> task_vector;

    std::ifstream inFile("TasksArchive.txt");

    if(inFile.is_open()){
        std::string line;

        while(std::getline(inFile, line)){
            std::stringstream ss(line);

            std::string title;
            std::string description;
            std::string deadline;

            std::getline(ss, title, ';');
            std::getline(ss, description, ';');
            std::getline(ss, deadline, ';');

            Task tmpTask(title, description, deadline);
            task_vector.push_back(tmpTask);
        }

        inFile.close();
    }

    return task_vector;
}
