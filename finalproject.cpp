#include <iostream>
using namespace std;

const int MAX_COURSES = 5;

// Available course details
string courseCodes[MAX_COURSES] = {"CS101", "MA102", "PH103", "EN104", "IT105"};
string courseNames[MAX_COURSES] = {
    "Computer Science",
    "Mathematics",
    "Physics",
    "English",
    "Information Technology"
};

// Enrollment tracking
bool enrolled[MAX_COURSES] = {false};

void displayCourseList() {
    cout << "\nAvailable Courses:\n";
    for (int i = 0; i < MAX_COURSES; i++) {    
        cout << i + 1 << ". " << courseCodes[i] 
             << " - " << courseNames[i] << endl;
    }
}

void enrollCourse() {
    int choice;
    displayCourseList();
    cout << "\nEnter course number to enroll: ";
    cin >> choice;

    if (choice >= 1 && choice <= MAX_COURSES) {
        if (!enrolled[choice - 1]) {
            enrolled[choice - 1] = true;
            cout << "Course Enrolled Successfully!\n";
        } else {
            cout << "You are already enrolled in this course.\n";
        }
    } else {
        cout << "Invalid course selection!\n";
    }
}

void dropCourse() {
    int choice;
    displayCourseList();
    cout << "\nEnter course number to drop: ";
    cin >> choice;

    if (choice >= 1 && choice <= MAX_COURSES) {
        if (enrolled[choice - 1]) {
            enrolled[choice - 1] = false;
            cout << "Course Dropped Successfully!\n";
        } else {
            cout << "You are not enrolled in this course.\n";
        }
    } else {
        cout << "Invalid course selection!\n";
    }
}

void viewEnrolledCourses() {
    cout << "\nEnrolled Courses:\n";
    bool found = false;

    for (int i = 0; i < MAX_COURSES; i++) {
        if (enrolled[i]) {
            cout << courseCodes[i] << " - " << courseNames[i] << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "No courses enrolled.\n";
    }
}

int main() {
    int choice;

    do {
        cout << "\n===== Online Course Registration System =====\n";
        cout << "1. Enroll Course\n";
        cout << "2. Drop Course\n";
        cout << "3. View Courses\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                enrollCourse();
                break;
            case 2:
                dropCourse();
                break;
            case 3:
                viewEnrolledCourses();
                break;
            case 4:
                cout << "Exiting System...\n";
                break;
            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 4);

    return 0;
}