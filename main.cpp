#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Task {
    string description;
    bool completed;
};

void displayTasks(const vector<Task>& tasks) {
    if (tasks.empty()) {
        cout << "\nNo tasks available.\n";
        return;
    }

    cout << "\n========== TO-DO LIST ==========\n";

    for (size_t i = 0; i < tasks.size(); i++) {
        cout << i + 1 << ". ";

        if (tasks[i].completed) {
            cout << "[Completed] ";
        } else {
            cout << "[Pending]   ";
        }

        cout << tasks[i].description << endl;
    }

    cout << "================================\n";
}

void addTask(vector<Task>& tasks) {
    string description;

    cout << "\nEnter task description: ";
    getline(cin >> ws, description);

    tasks.push_back({description, false});

    cout << "Task added successfully!\n";
}

void completeTask(vector<Task>& tasks) {
    if (tasks.empty()) {
        cout << "\nNo tasks available.\n";
        return;
    }

    displayTasks(tasks);

    int taskNumber;
    cout << "\nEnter task number to mark as completed: ";
    cin >> taskNumber;

    if (taskNumber < 1 || taskNumber > static_cast<int>(tasks.size())) {
        cout << "Invalid task number.\n";
        return;
    }

    tasks[taskNumber - 1].completed = true;

    cout << "Task marked as completed!\n";
}

void removeTask(vector<Task>& tasks) {
    if (tasks.empty()) {
        cout << "\nNo tasks available.\n";
        return;
    }

    displayTasks(tasks);

    int taskNumber;
    cout << "\nEnter task number to remove: ";
    cin >> taskNumber;

    if (taskNumber < 1 || taskNumber > static_cast<int>(tasks.size())) {
        cout << "Invalid task number.\n";
        return;
    }

    tasks.erase(tasks.begin() + taskNumber - 1);

    cout << "Task removed successfully!\n";
}

int main() {
    vector<Task> tasks;
    int choice;

    do {
        cout << "\n========== TO-DO LIST APPLICATION ==========\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Mark Task as Completed\n";
        cout << "4. Remove Task\n";
        cout << "5. Exit\n";
        cout << "============================================\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addTask(tasks);
                break;

            case 2:
                displayTasks(tasks);
                break;

            case 3:
                completeTask(tasks);
                break;

            case 4:
                removeTask(tasks);
                break;

            case 5:
                cout << "\nThank you for using the To-Do List Application!\n";
                break;

            default:
                cout << "\nInvalid choice. Please try again.\n";
        }

    } while (choice != 5);

    return 0;
}