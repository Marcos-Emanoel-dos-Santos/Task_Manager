#include <iostream>
#include <string>
#include <vector>

#include "TaskRepository.h"
#include "TaskView.h"
#include "TaskController.h"

using namespace std;


int main(){
    TaskRepository taskRepo;
    TaskView taskViewer;
    TaskController control(taskRepo, taskViewer);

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
                control.createTask();
                break;
            case 2:
                control.viewTask();
                break;
            case 3:
                control.editTask();
                break;
            case 4:
                control.deleteTask();
                break;
            case 99:
                running = false;
                cout << "Goodbye!" << '\n';
                break;
        }
    }

    return 0;
}