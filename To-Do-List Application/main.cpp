#include <iostream>
#include <vector>
#include <string>
using namespace std;

void showMenu() {
    cout << "\n===== TO-DO LIST MENU =====\n";
    cout << "1. Add a task\n";
    cout << "2. View tasks\n";
    cout << "3. Remove a task\n";
    cout << "4. Exit\n";
    cout << "Enter your choice: ";
}

int main() {
    vector<string> tasks;
    int choice;

    do {
        showMenu();
        cin >> choice;
        cin.ignore();  // Clear input buffer

        if (choice == 1) {
            string task;
            cout << "Enter new task: ";
            getline(cin, task);
            tasks.push_back(task);
            cout << "Task added successfully!\n";
        }

        else if (choice == 2) {
            if (tasks.empty()) {
                cout << "No tasks in the list.\n";
            } else {
                cout << "\nYour Tasks:\n";
                for (int i = 0; i < tasks.size(); i++) {
                    cout << i + 1 << ". " << tasks[i] << endl;
                }
            }
        }

        else if (choice == 3) {
            if (tasks.empty()) {
                cout << "No tasks to remove.\n";
            } else {
                int taskNum;
                cout << "Enter task number to remove: ";
                cin >> taskNum;

                if (taskNum < 1 || taskNum > tasks.size()) {
                    cout << "Invalid task number!\n";
                } else {
                    tasks.erase(tasks.begin() + taskNum - 1);
                    cout << "Task removed successfully!\n";
                }
            }
        }

        else if (choice == 4) {
            cout << "Exiting To-Do List. Goodbye!\n";
        }

        else {
            cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 4);

    return 0;
}
