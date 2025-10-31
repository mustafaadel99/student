#pragma once
#include <string>
#include <vector>
using namespace std;

class Grade;

class Student {
private:
    int id;
    string name;
    vector<Grade*> grades;

public:
    Student(int id = 0, string name = "");
    int getId() const;
    string getName() const;
    void addGrade(Grade* g);
    vector<Grade*> getGrades() const;
    string toString() const;
};
