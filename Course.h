#pragma once
#include <string>
using namespace std;

class Course {
private:
    string code;
    string name;

public:
    Course(string code = "", string name = "");
    string getCode() const;
    string getName() const;
    string toString() const;
};
