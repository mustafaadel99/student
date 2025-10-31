#pragma once
#include "Student.h"
#include "Course.h"

class Grade {
private:
    Student* student;
    Course* course;
    double score;

public:
    Grade(Student* s, Course* c, double score);
    Student* getStudent() const;
    Course* getCourse() const;
    double getScore() const;
    string toString() const;
};
