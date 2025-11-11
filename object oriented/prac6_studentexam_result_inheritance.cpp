#include <iostream>
using namespace std;

class Student {
protected:
    int rollNo;
public:
    void getStudent() {
        cout << "Enter Roll Number: ";
        cin >> rollNo;
    }
};

class StudentExam : public Student {
protected:
    float marks1, marks2;
public:
    void getMarks() {
        cout << "Enter Marks of Subject 1: ";
        cin >> marks1;
        cout << "Enter Marks of Subject 2: ";
        cin >> marks2;
    }
};

class Result : public StudentExam {
    float total;
public:
    void display() {
        total = marks1 + marks2;
        cout << "\nRoll No: " << rollNo;
        cout << "\nTotal Marks: " << total << endl;
    }
};

int main() {
    Result r;
    r.getStudent();
    r.getMarks();
    r.display();
    return 0;
}
