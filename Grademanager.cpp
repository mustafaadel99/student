#include "GradeManager.h"
#include <iostream>
using namespace std;

void GradeManager::addStudent(Student* s) {
    students.push_back(s);
}

void GradeManager::addCourse(Course* c) {
    courses.push_back(c);
}

void GradeManager::addGrade(Grade* g) {
    grades.push_back(g);
    // Find the student and add the grade to their grades vector
    for (auto student : students) {
        if (student->getId() == g->getStudent()->getId()) {
            student->addGrade(g);
            break;
        }
    }
}

void GradeManager::showStudents() const {
    if (students.empty()) {
        cout << "No students available.\n";
        return;
    }

    cout << "\n=== All Students ===\n";
    for (const auto s : students)
        cout << s->toString() << endl;
}

void GradeManager::showCourses() const {
    if (courses.empty()) {
        cout << "No courses available.\n";
        return;
    }

    cout << "\n=== All Courses ===\n";
    for (const auto c : courses)
        cout << c->toString() << endl;
}

void GradeManager::showAll() const {
    if (grades.empty()) {
        cout << "No grades available.\n";
        return;
    }

    cout << "\n=== All Grades ===\n";
    for (const auto g : grades)
        cout << g->toString() << endl;
}

double GradeManager::calcAverage() const {
    if (grades.empty()) return 0;
    double total = 0;
    for (const auto g : grades)
        total += g->getScore();
    return total / grades.size();
}

void GradeManager::runInterface() {
    cout << "==============================\n";
    cout << " Student Grades Management System\n";
    cout << "==============================\n";

    int choice;
    do {
        cout << "\n1. Add Student";
        cout << "\n2. Add Course";
        cout << "\n3. Add Grade";
        cout << "\n4. Show All Students";
        cout << "\n5. Show All Courses";
        cout << "\n6. Show All Grades";
        cout << "\n7. Show Average";
        cout << "\n0. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        if (choice == 1) {
            int id; string name;
            cout << "Enter student ID: "; cin >> id;
            cout << "Enter student name: "; cin >> name;
            Student* s = new Student(id, name);
            addStudent(s);
            cout << "✅ Student added successfully!\n";
        }
        else if (choice == 2) {
            string cname, ccode;
            cout << "Enter course name: "; cin >> cname;
            cout << "Enter course code: "; cin >> ccode;
            Course* c = new Course(ccode, cname);
            addCourse(c);
            cout << "✅ Course added successfully!\n";
        }
        else if (choice == 3) {
            int id; string ccode; double score;
            cout << "Enter student ID: "; cin >> id;
            cout << "Enter course code: "; cin >> ccode;
            cout << "Enter score: "; cin >> score;

            // Find student and course
            Student* sPtr = nullptr;
            Course* cPtr = nullptr;
            for (auto s : students) {
                if (s->getId() == id) {
                    sPtr = s;
                    break;
                }
            }
            for (auto c : courses) {
                if (c->getCode() == ccode) {
                    cPtr = c;
                    break;
                }
            }

            if (sPtr && cPtr) {
                Grade* g = new Grade(sPtr, cPtr, score);
                addGrade(g);
                cout << "✅ Grade added successfully!\n";
            } else {
                cout << "❌ Student or Course not found!\n";
            }
        }
        else if (choice == 4) {
            showStudents();
        }
        else if (choice == 5) {
            showCourses();
        }
        else if (choice == 6) {
            showAll();
        }
        else if (choice == 7) {
            cout << "\nAverage Score: " << calcAverage() << endl;
        }

    } while (choice != 0);

    cout << "\nExiting program... Goodbye!\n";
}

GradeManager::~GradeManager() {
    for (auto g : grades) delete g;
    for (auto s : students) delete s;
    for (auto c : courses) delete c;
}
