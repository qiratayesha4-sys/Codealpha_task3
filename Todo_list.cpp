#include <iostream>
#include <vector>
#include <string>
using namespace std;

void showMenu() {
    cout << "\n=== To-Do List Manager ===" << endl;
    cout << "1. Add Task" << endl;
    cout << "2. View Tasks" << endl;
    cout << "3. Delete Task" << endl;
    cout << "4. Exit" << endl;
    cout << "Enter choice: ";
}

int main() {
    vector<string> tasks;
    int choice;
    
    while(true) {
        showMenu();
        cin >> choice;
        cin.ignore(); // clear newline
        
        if(choice == 1) {
            string task;
            cout << "Enter task: ";
            getline(cin, task);
            tasks.push_back(task);
            cout << "Task added!" << endl;
        }
        else if(choice == 2) {
            if(tasks.empty()) {
                cout << "No tasks yet!" << endl;
            } else {
                cout << "\nYour Tasks:" << endl;
                for(int i = 0; i < tasks.size(); i++) {
                    cout << i+1 << ". " << tasks[i] << endl;
                }
            }
        }
        else if(choice == 3) {
            int taskNum;
            cout << "Enter task number to delete: ";
            cin >> taskNum;
            if(taskNum >= 1 && taskNum <= tasks.size()) {
                tasks.erase(tasks.begin() + taskNum - 1);
                cout << "Task deleted!" << endl;
            } else {
                cout << "Invalid task number!" << endl;
            }
        }
        else if(choice == 4) {
            cout << "Goodbye!" << endl;
            break;
        }
        else {
            cout << "Invalid choice!" << endl;
        }
    }
    return 0;
}
