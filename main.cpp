#include <iostream>
#include <string>
#include <vector>


#include "Task.h"
#include "TaskView.h"
#include "TaskRepository.h"

using namespace std;

TaskView taskViewer;
TaskRepository taskRepo;


void createTask(){
    string title, description, deadline;

    cout << "Type the task's title:" << '\n';
    getline(cin, title);
    cout << "Type the task's description:" << '\n';
    getline(cin, description);
    cout << "Type the task's deadline:" << '\n';
    getline(cin, deadline);

    Task newTsk(title, description, deadline);
    taskRepo.saveToFile(newTsk);

    cout << "Task creation successfull!" << '\n';
}

void viewTask(){
    vector<Task> tasks = taskRepo.loadFromFile();
    for(Task& t : tasks) taskViewer.printDetails(t);
}

void editTask(){
    vector<Task> tasks = taskRepo.loadFromFile();
    string title; string field;

    cout << "Type the title of the task to be edited:" << '\n';
    getline(cin, title);
    cout << "Type the field to be edited (description/deadline):" << '\n';
    getline(cin, field);
    while(field != "description" && field != "deadline"){
        cout << "Type a proper field!" << '\n';
        getline(cin, field);
    }

    for(Task& t : tasks){
        if(t.getTitle() == title){
            if(field == "description"){
                string newDescription;

                cout << "Type the new description:" << '\n';
                getline(cin, newDescription);

                t.setDescription(newDescription);
            }
            else{
                string newDeadline;

                cout << "Type the new deadline:" << '\n';
                getline(cin, newDeadline);

                t.setDeadline(newDeadline);
            }

            break;
        }
    }
    taskRepo.saveAll(tasks);
}

void deleteTask(){
    vector<Task> tasks = taskRepo.loadFromFile();
    string title;


    cout << "Type the title of the task to be deleted:" << '\n';
    getline(cin, title);


    for(int i = 0; i < tasks.size(); i++){
        if(tasks[i].getTitle() == title){
            tasks.erase(tasks.begin() + i);

            break;
        }
    }

    taskRepo.saveAll(tasks);
}



int main(){
    bool running = true;

    cout << "Hello!" << '\n';
    while(running){
        cout << "Type the number corresponding to whatever you with to do." << '\n';
        cout << "1 - Create new task." << '\n';
        cout << "2 - View created tasks." << '\n';
        cout << "3 - Edit task" << '\n';
        cout << "4 - Delete Task" << '\n';
        cout << "99 - Exit" << '\n';
        
        int inp; cin >> inp;
        while(!((inp >= 1 && inp <= 4) || inp == 99)){
            cout << "Type the number corresponding to the given options!" << '\n';
            cin >> inp;
        };
        cin.ignore();

        switch(inp){
            case 1:
                createTask();
                break;
            case 2:
                viewTask();
                break;
            case 3:
                editTask();
                break;
            case 4:
                deleteTask();
                break;
            case 99:
                running = false;
                cout << "Goodbye!" << '\n';
                break;
        }
    }

    return 0;
}