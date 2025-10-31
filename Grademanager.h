#pragma once
#include "Grade.h"
#include "Student.h"
#include "Course.h"
#include <vector>
using namespace std;

class GradeManager {
private:
    vector<Student*> students;
    vector<Course*> courses;
    vector<Grade*> grades;

public:
    void addStudent(Student* s);
    void addCourse(Course* c);
    void addGrade(Grade* g);
    void showStudents() const;
    void showCourses() const;
    void showAll() const;
    double calcAverage() const;
    void runInterface();
    ~GradeManager();
};
