#include <ios>
#include <iostream>
#include <limits>

#include "../include/TaskManager.hpp"

int main() {
    TaskManager manager;
    manager.loadFromFile();
    bool running = true;

    while (running) {
        std::cout << "\n===== TaskForge =====\n";
        std::cout << "1. Add task\n";
        std::cout << "2. List tasks\n";
        std::cout << "3. Complete task\n";
        std::cout << "4. Delete task\n";
        std::cout << "0. Exit\n";
        std::cout << "Choose: ";

        int choice;

        if (!(std::cin >> choice)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        };

        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        switch (choice) {
        case 1: {
            std::string title;
            std::string description;

            std::cout << "Title: ";
            std::getline(std::cin, title);

            std::cout << "Description: ";
            std::getline(std::cin, description);

            manager.addTask(title, description);
            break;
        }
        case 2:
            manager.listTasks();
            break;

        case 3: {
            int id;
            std::cout << "Task ID: ";
            std::cin >> id;

            manager.completeTask(id);
            break;
        }

        case 4: {
            int id;
            std::cout << "Task ID: ";
            std::cin >> id;

            manager.deleteTask(id);
            break;
        }

        case 0:
            manager.saveToFile();
            running = false;
            break;

        default:
            std::cout << "Invalid option. \n";
        }
    }
    return 0;
}
