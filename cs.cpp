
#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <thread>
#include <chrono>

using namespace std;

// هيكل لحفظ بيانات كل مهمة مذاكرة
struct Task {
    string subject;
    string priority;
};

// ==========================================
// الجزء الأول: دالة حساب الـ GPA (يمسكه فرد 1)
// ==========================================
void calculateGPA() {
    int numCourses;
    cout << "GPA Calculator ---\n";
    cout <<"Enter the number of courses this semester:";
    cin >> numCourses;

    if (numCourses <= 0) {
        cout << " Number of courses must be greater than zero.\n";
        return;
    }

    double totalPoints = 0.0;
    double totalHours = 0.0;

    for (int i = 0; i < numCourses; i++) {
        string name;
        double hours, score, point;
        string grade;

        cout << "Course details\n" << (i + 1) << ":\n";
        cout <<"Course name:";
        cin >> name;

        cout <<"Credit hours for this course(e.g.,3)";
        cin >> hours;

        cout << "Your score in this course(out of 100)";
        cin >> score;

        // تحويل الدرجة لنقاط وتقدير حسب النظام الجامعي الشائع
        if (score >= 90) {
            point = 4.0;
            grade = "A";
        } else if (score >= 85) {
            point = 3.7;
            grade = "A-";
        } else if (score >= 80) {
            point = 3.3;
            grade = "B+";
        } else if (score >= 75) {
            point = 3.0;
            grade = "B";
        } else if (score >= 70) {
            point = 2.7;
            grade = "B-";
        } else if (score >= 65) {
            point = 2.3;
            grade = "C+";
        } else if (score >= 60) {
            point = 2.0;
            grade = "C";
        } else if (score >= 50) {
            point = 1.0;
            grade = "D";
        } else {
            point = 0.0;
            grade = "F";
        }

        cout << "-> your grade in " << name << " is: " << grade << " (" << point << "point)\n";
        totalPoints += (point * hours);
        totalHours += hours;
    }

    if (totalHours > 0) {
        double gpa = totalPoints / totalHours;
        cout << "\n======================================\n";
        cout << fixed << setprecision(2);
        cout << "your semester GPA is:" << gpa << " out of 4.00\n";

        if (gpa >= 3.5) {
            cout << " Excellent! Keep up this great performance.\n";
        } else if (gpa >= 2.5) {
            cout << " Very good! With a bit more focus, you will reach excellence.\n";
        } else {
            cout << "You need to organize your study time more to raise your GPA. \n";
        }
        cout << "======================================\n";
    }
}

// ==========================================
// الجزء الثاني: منظم المذاكرة (يمسكه فرد 2)
// ==========================================
void studyManager(vector<Task>& tasks) {
    int choice;

    while (true) {
        cout << "\n---Smart Study Manager---\n";
        cout << "1.Add a subject or study task\n";
        cout << "2.View current study task\n";
        cout << "3.Delete a completed task\n";
        cout << "4.Start focus timer(in second for testing or minutes)\n";
        cout << "5.Return to main menu\n";
        cout <<"Choose a service number:";
        cin >> choice;

        if (choice == 1) {
            Task newTask;
            cout <<"Enter subject or lesson name";
            cin >> newTask.subject;
            cout << "Priority:(High/Medium/Normal)";
            cin >> newTask.priority;

            tasks.push_back(newTask);
            cout << "Added to your study schedle!\n";

        } else if (choice == 2) {
            cout << "\n Your current tasks:\n";
            if (tasks.empty()) {
                cout << "No tasks recorded currently.\n";
            } else {
                for (size_t i = 0; i < tasks.size(); i++) {
                    cout << (i + 1) << ". " << tasks[i].subject
                         << " [Priority:" << tasks[i].priority << "]\n";
                }
            }

        } else if (choice == 3) {
            if (tasks.empty()) {
                cout << "The list is already empty!\n";
            } else {
                int taskNum;
                cout <<"Enter the number of the completed task to delete:";
                cin >> taskNum;

                if (taskNum >= 1 && taskNum <= static_cast<int>(tasks.size())) {
                    cout << "Great jop! Completed and removed: " << tasks[taskNum - 1].subject << "\n";
                    tasks.erase(tasks.begin() + (taskNum - 1));
                } else {
                    cout << "Invalid number.\n";
                }
            }

        } else if (choice == 4) {
            int mode, duration;
            cout << "Choose time unit:(1)Second for quick exhibition test-(2)Minutes: ";
            cin >> mode;

            cout << "Enter duration: ";
            cin >> duration;

            int totalSeconds = (mode == 2) ? (duration * 60) : duration;
            if (totalSeconds <= 0) {
                cout << "Invalid duration.\n";
                continue;
            }

            cout << " Timer started...Focus on your studying!\n";
            while (totalSeconds > 0) {
                int mins = totalSeconds / 60;
                int secs = totalSeconds % 60;
                cout << "Time remaining\r"
                     << setw(2) << setfill('0') << mins << ":"
                     << setw(2) << setfill('0') << secs << flush;
                this_thread::sleep_for(chrono::seconds(1));
                totalSeconds--;
            }
            cout << "\n Time is up! Take ashort break now.\n";

        } else if (choice == 5) {
            break;
        } else {
            cout << " Invalid choice, please try again.\n";
        }
    }
}

// ==========================================
// الجزء الثالث: القائمة الرئيسية (يمسكه فرد 3)
// ==========================================
int main() {
    string studentName;
    vector<Task> tasks;
    int userChoice;

    cout << "==========================================\n";
    cout << "Welcome to the (Smart Student System)\n";
    cout << "==========================================\n";
    cout << "Please enter your name: ";
    cin >> studentName;

    cout << "\nHello..  " << studentName << " How can I help you today?\n";

    while (true) {
        cout << "\n---Main Menu---\n";
        cout << "1.(GPA Calculator)\n";
        cout << "2.(Smart Study Manager & Timer)\n";
        cout << "3.Exit Program\n";
        cout << "Choose a number(1,2,3): ";
        cin >> userChoice;

        if (userChoice == 1) {
            calculateGPA();
        } else if (userChoice == 2) {
            studyManager(tasks);
        } else if (userChoice == 3) {
            cout << "Good luck with your studies,..." << studentName << "!Goodbye\n";
            break;
        } else {
            cout << "Please choose 1,2 or 3 only.\n";
        }
    }

    return 0;
}