#include "Grade.h"
#include <string>
using namespace std;

Grade::Grade(Student* s, Course* c, double score)
    : student(s), course(c), score(score) {}

Student* Grade::getStudent() const {
    return student;
}

Course* Grade::getCourse() const {
    return course;
}

double Grade::getScore() const {
    return score;
}

string Grade::toString() const {
    return student->toString() + " | " + course->toString() + " | Score: " + to_string(score);
}
