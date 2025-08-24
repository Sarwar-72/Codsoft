#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Task {
    string description;
    bool completed;
};

void showMenu() {
    cout << "\n==== TO-DO LIST MENU ====\n";
    cout << "1. Add Task\n";
    cout << "2. View Tasks\n";
    cout << "3. Mark Task as Completed\n";
    cout << "4. Exit\n";
    cout << "Choose an option: ";
}



int main() {
    vector<Task> tasks;
    int choice;

    do {
        showMenu();
        cin >> choice;
        cin.ignore();  // clear newline

        if (choice == 1) {
            // Add Task
            Task newTask;
            cout << "Enter task description: ";
            getline(cin, newTask.description);
            newTask.completed = false;
            tasks.push_back(newTask);
            cout << "Task added!\n";

        } else if (choice == 2) {
            // View Tasks
            cout << "\n--- Your Tasks ---\n";
            if (tasks.empty()) {
                cout << "No tasks found.\n";
            } else {
                for (int i = 0; i < tasks.size(); i++) {
                    cout << i + 1 << ". " << tasks[i].description;
                    if (tasks[i].completed) cout << " [✔ Done]";
                    cout << "\n";
                }
            }

        } else if (choice == 3) {
            // Mark as Completed
            int taskNum;
            cout << "Enter task number to mark as completed: ";
            cin >> taskNum;
            if (taskNum >= 1 && taskNum <= tasks.size()) {
                tasks[taskNum - 1].completed = true;
                cout << "Task marked as completed!\n";
            } else {
                cout << "Invalid task number!\n";
            }
        }

    } while (choice != 4);

    cout << "Goodbye!\n";
    return 0;
}
