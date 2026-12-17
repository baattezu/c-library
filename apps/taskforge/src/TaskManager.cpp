#include "../include/TaskManager.hpp"

#include <algorithm>
#include <fstream>
#include <iostream>

void TaskManager::addTask(const std::string &title,
                          const std::string &description) {
    Task task;
    task.id = nextId++;
    task.title = title;
    task.description = description;
    task.completed = false;
    tasks.push_back(task);
    std::cout << "Task created!\n";
}

void TaskManager::listTasks() const {
    if (tasks.empty()) {
        std::cout << "No tasks found.\n";
        return;
    }

    for (const Task &task : tasks) {
        std::cout << "\n[" << task.id << "] " << task.title << "\n";

        std::cout << "Description: " << task.description << "\n";

        std::cout << "Status: " << (task.completed ? "Done" : "Pending")
                  << "\n";
    }
}

void TaskManager::completeTask(int id) {
    for (Task &task : tasks) {
        if (task.id == id) {
            task.completed = true;
            std::cout << "Task completed!\n";
            return;
        }
    }

    std::cout << "Task not found.\n";
}

void TaskManager::deleteTask(int id) {
    auto it = std::find_if(tasks.begin(), tasks.end(),
                           [id](const Task &task) { return task.id == id; });

    if (it != tasks.end()) {
        tasks.erase(it);
        std::cout << "Task deleted!\n";
        return;
    }

    std::cout << "Task not found.\n";
}

void TaskManager::saveToFile() const {
    std::ofstream file("data/tasks.txt");

    for (const Task &task : tasks) {
        file << task.id << "|" << task.completed << "|" << task.title << "|"
             << task.description << "\n";
    }
}

void TaskManager::loadFromFile() {
    std::ifstream file("data/tasks.txt");

    if (!file.is_open()) {
        return;
    }

    tasks.clear();

    std::string line;

    while (std::getline(file, line)) {
        Task task;

        size_t first = line.find('|');
        size_t second = line.find('|', first + 1);
        size_t third = line.find('|', second + 2);

        if (first == std::string::npos || second == std::string::npos ||
            third == std::string::npos) {
            continue;
        }

        try {
            task.id = std::stoi(line.substr(0, first));
            task.completed = line.substr(first + 1, second - first - 1) == "1";
            task.title = line.substr(second + 1, third - second - 1);
            task.description = line.substr(third + 1);
        } catch (const std::exception &) {
            continue;
        }

        tasks.push_back(task);
        nextId = std::max(nextId, task.id + 1);
    }
}
