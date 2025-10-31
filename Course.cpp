#include "Course.h"

Course::Course(string code, string name) {
    this->code = code;
    this->name = name;
}

string Course::getCode() const {
    return code;
}

string Course::getName() const {
    return name;
}

string Course::toString() const {
    return "Course: " + name + " (" + code + ")";
}
