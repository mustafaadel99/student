#include "Student.h"
#include "Grade.h"

Student::Student(int id, string name) {
    this->id = id;
    this->name = name;
}

int Student::getId() const {
    return id;
}

string Student::getName() const {
    return name;
}

void Student::addGrade(Grade* g) {
    grades.push_back(g);
}

vector<Grade*> Student::getGrades() const {
    return grades;
}

string Student::toString() const {
    return "ID: " + to_string(id) + ", Name: " + name;
}
