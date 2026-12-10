#include <iostream>
#include <vector>
#include <string>
#include <limits>
using namespace std;

struct Student {
    int rollNo;
    string name;
    string course;
};

vector<Student> students;

int findStudent(int roll) {
    for (int i = 0; i < students.size(); i++) {
        if (students[i].rollNo == roll)
            return i;
    }
    return -1;
}

void addStudent() {
    Student s;

    cout << "\nEnter Roll Number: ";
    cin >> s.rollNo;

    if (findStudent(s.rollNo) != -1) {
        cout << "Roll Number already exists!\n";
        return;
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter Name: ";
    getline(cin, s.name);
    cout << "Enter Course: ";
    getline(cin, s.course);

    students.push_back(s);

    cout << "\nStudent added successfully!\n";
}

void viewStudents() {
    if (students.empty()) {
        cout << "\nNo student records found!\n";
        return;
    }

    cout << "\n===== STUDENT RECORDS =====\n";

    for (const Student& s : students) {
        cout << "\nRoll Number: " << s.rollNo;
        cout << "\nName: " << s.name;
        cout << "\nCourse: " << s.course << "\n";
    }
}

void searchStudent() {
    int roll;
    cout << "\nEnter Roll Number to search: ";
    cin >> roll;

    int index = findStudent(roll);

    if (index == -1) {
        cout << "Student not found!\n";
    } else {
        cout << "\nStudent Found!\n";
        cout << "Name: " << students[index].name << "\n";
        cout << "Course: " << students[index].course << "\n";
    }
}

void updateStudent() {
    int roll;
    cout << "\nEnter Roll Number to update: ";
    cin >> roll;

    int index = findStudent(roll);

    if (index == -1) {
        cout << "Student not found!\n";
        return;
    }

   cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter New Name: ";
    getline(cin, students[index].name);

    cout << "Enter New Course: ";
    getline(cin, students[index].course);

    cout << "Student updated successfully!\n";
}

void deleteStudent() {
    int roll;
    cout << "\nEnter Roll Number to delete: ";
    cin >> roll;

    int index = findStudent(roll);

    if (index == -1) {
        cout << "Student not found!\n";
    } else {
        students.erase(students.begin() + index);
        cout << "Student deleted successfully!\n";
    }
    }
int main() {
    int choice;

    do {
        cout << "\n===== STUDENT MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Student\n";
        cout << "2. View Students\n";
        cout << "3. Search Student\n";
        cout << "4. Update Student\n";
        cout << "5. Delete Student\n";
        cout << "6. Exit\n";

        cout << "\nEnter your choice: ";
        if (!(cin >> choice)) {
            cout << "Please enter a valid number!\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice) {
            case 1: addStudent(); break;
            case 2: viewStudents(); break;
            case 3: searchStudent(); break;
            case 4: updateStudent(); break;
            case 5: deleteStudent(); break;
            case 6: cout << "Thank you for using the system!\n"; break;
            default: cout << "Invalid choice!\n";
        }
        } while (choice != 6);

    return 0;
}
