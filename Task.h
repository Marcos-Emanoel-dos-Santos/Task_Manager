#ifndef TASK_H
#define TASK_H

#include <string>

class Task{
private:
    std::string title;
    std::string description;
    std::string deadline;
    bool finished = false;

public:
    Task(std::string title, std::string description, std::string deadline);

    std::string getTitle()       const { return title; }
    std::string getDescription() const { return description; }
    std::string getDeadline()    const { return deadline; }

    void setDescription(std::string description);
    void setDeadline(std::string deadline);

    void markFinished();

    ~Task();
};


#endif