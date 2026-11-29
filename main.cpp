
#include <iostream>
#include <fstream>
#include <string>
#include <limits>
using namespace std;

const int MAX_TASKS = 100;

struct Task {
    int id;
    string name;
    string subject;
    int priority;
    int daysRemaining;
    int studyMinutes;
    bool completed;
};

// Get a valid integer from the user
int getNumber(string message, int minimum, int maximum) {
    int number;

    while (true) {
        cout << message;

        if (cin >> number && number >= minimum &&
            number <= maximum) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return number;
        }

        cout << "Invalid input. Please try again.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

// Load previously saved tasks
void loadTasks(Task tasks[], int &count) {
    ifstream file("tasks.txt");

    count = 0;

    while (file && count < MAX_TASKS) {
        Task t;

        if (!(file >> t.id))
            break;

        file.ignore(numeric_limits<streamsize>::max(), '\n');

        getline(file, t.name);
        getline(file, t.subject);

        if (!(file >> t.priority >> t.daysRemaining
                  >> t.studyMinutes >> t.completed))
            break;

        file.ignore(numeric_limits<streamsize>::max(), '\n');

        tasks[count] = t;
        count++;
    }

    file.close();
}

// Save all tasks to a text file
void saveTasks(Task tasks[], int count) {
    ofstream file("tasks.txt");

    for (int i = 0; i < count; i++) {
        file << tasks[i].id << '\n';
        file << tasks[i].name << '\n';
        file << tasks[i].subject << '\n';
        file << tasks[i].priority << '\n';
        file << tasks[i].daysRemaining << '\n';
        file << tasks[i].studyMinutes << '\n';
        file << tasks[i].completed << '\n';
    }

    file.close();
}

// Find a task using its ID
int findTask(Task tasks[], int count, int id) {
    for (int i = 0; i < count; i++) {
        if (tasks[i].id == id)
            return i;
    }

    return -1;
}

// Display one task
void displayTask(Task t) {
    cout << "\nTask ID: " << t.id;
    cout << "\nTask: " << t.name;
    cout << "\nSubject: " << t.subject;

    cout << "\nPriority: ";

    if (t.priority == 1)
        cout << "Low";
    else if (t.priority == 2)
        cout << "Medium";
    else
        cout << "High";

    cout << "\nDays remaining: " << t.daysRemaining;
    cout << "\nEstimated study time: "
         << t.studyMinutes << " minutes";

    cout << "\nStatus: ";

    if (t.completed)
        cout << "Completed";
    else
        cout << "Pending";

    if (!t.completed) {
        if (t.daysRemaining == 0)
            cout << "\nWARNING: This task is due TODAY!";
        else if (t.daysRemaining == 1)
            cout << "\nWARNING: This task is due TOMORROW!";

        if (t.priority == 3)
            cout << "\nHIGH PRIORITY TASK!";
    }

    cout << "\n-----------------------------\n";
}

// Add a new study task
void addTask(Task tasks[], int &count) {
    if (count >= MAX_TASKS) {
        cout << "\nTask limit reached!\n";
        return;
    }

    Task t;

    cout << "\n--- ADD A STUDY TASK ---\n";

    t.id = getNumber("Enter task ID: ", 1, 999999);

    if (findTask(tasks, count, t.id) != -1) {
        cout << "This task ID already exists!\n";
        return;
    }

    cout << "Enter task name: ";
    getline(cin, t.name);

    if (t.name.empty()) {
        cout << "Task name cannot be empty!\n";
        return;
    }

    cout << "Enter subject: ";
    getline(cin, t.subject);

    if (t.subject.empty()) {
        cout << "Subject cannot be empty!\n";
        return;
    }

    t.priority = getNumber(
        "Priority (1=Low, 2=Medium, 3=High): ", 1, 3);

    t.daysRemaining = getNumber(
        "Days remaining until deadline (0=Today): ", 0, 365);

    t.studyMinutes = getNumber(
        "Estimated study time in minutes: ", 1, 1440);

    t.completed = false;

    tasks[count] = t;
    count++;

    saveTasks(tasks, count);

    cout << "\nTask added and saved successfully!\n";
}

// Display all tasks
void viewTasks(Task tasks[], int count) {
    cout << "\n--- ALL STUDY TASKS ---\n";

    if (count == 0) {
        cout << "No tasks have been added yet.\n";
        return;
    }

    for (int i = 0; i < count; i++) {
        displayTask(tasks[i]);
    }
}

// Search for a task
void searchTask(Task tasks[], int count) {
    cout << "\n--- SEARCH FOR A TASK ---\n";

    int id = getNumber("Enter task ID: ", 1, 999999);

    int index = findTask(tasks, count, id);

    if (index == -1) {
        cout << "Task not found!\n";
    } else {
        displayTask(tasks[index]);
    }
}

// Mark a task as completed
void completeTask(Task tasks[], int count) {
    cout << "\n--- COMPLETE A TASK ---\n";

    int id = getNumber("Enter task ID: ", 1, 999999);

    int index = findTask(tasks, count, id);

    if (index == -1) {
        cout << "Task not found!\n";
        return;
    }

    if (tasks[index].completed) {
        cout << "This task is already completed!\n";
        return;
    }

    tasks[index].completed = true;

    saveTasks(tasks, count);

    cout << "\nCongratulations! Task completed!\n";
    cout << "You earned 10 StudySprint points!\n";
}

// Display study progress
void showProgress(Task tasks[], int count) {
    int completed = 0;
    int pending = 0;
    int remainingMinutes = 0;

    for (int i = 0; i < count; i++) {
        if (tasks[i].completed) {
            completed++;
        } else {
            pending++;
            remainingMinutes += tasks[i].studyMinutes;
        }
    }

    cout << "\n--- STUDY PROGRESS SUMMARY ---\n";
    cout << "Total tasks: " << count << endl;
    cout << "Completed tasks: " << completed << endl;
    cout << "Pending tasks: " << pending << endl;
    cout << "Remaining study time: "
         << remainingMinutes << " minutes\n";
    cout << "Total points earned: " << completed * 10 << endl;

    if (count > 0) {
        cout << "Completion rate: "
             << (completed * 100 / count) << "%\n";
    }

    if (pending == 0 && count > 0)
        cout << "Amazing! All your tasks are completed!\n";
    else
        cout << "Keep going! Every completed task counts!\n";
}

// Main program
int main() {
    Task tasks[MAX_TASKS];
    int count = 0;
    int choice;

    loadTasks(tasks, count);

    cout << "=================================\n";
    cout << "          STUDYSPRINT\n";
    cout << "   Student Study Planner\n";
    cout << "=================================\n";
    cout << count << " saved task(s) loaded.\n";

    do {
        cout << "\n========== MAIN MENU ==========\n";
        cout << "1. Add a Study Task\n";
        cout << "2. View All Tasks\n";
        cout << "3. Search for a Task\n";
        cout << "4. Mark Task as Completed\n";
        cout << "5. View Progress Summary\n";
        cout << "6. Exit\n";
        cout << "===============================\n";

        choice = getNumber("Enter your choice: ", 1, 6);

        switch (choice) {
            case 1:
                addTask(tasks, count);
                break;

            case 2:
                viewTasks(tasks, count);
                break;

            case 3:
                searchTask(tasks, count);
                break;

            case 4:
                completeTask(tasks, count);
                break;

            case 5:
                showProgress(tasks, count);
                break;

            case 6:
                saveTasks(tasks, count);
                cout << "\nYour tasks have been saved.\n";
                cout << "Thank you for using StudySprint!\n";
                break;
        }

    } while (choice != 6);

    return 0;
}

