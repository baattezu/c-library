#pragma once

#include "Task.hpp"
#include <string>
#include <vector>

class TaskManager {
private:
    std::vector<Task> tasks;
    int nextId = 1;

public:
    void addTask(const std::string &title, const std::string &description);

    void listTasks() const;

    void completeTask(int id);

    void deleteTask(int id);

    void saveToFile() const;

    void loadFromFile();
};
