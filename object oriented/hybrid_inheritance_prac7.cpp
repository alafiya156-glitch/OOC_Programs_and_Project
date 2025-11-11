#include <iostream>
using namespace std;

class Student {
protected:
    int roll;
public:
    void getStudent() {
        cout << "Enter Roll No: ";
        cin >> roll;
    }
};

class Test : public Student {
protected:
    float marks;
public:
    void getMarks() {
        cout << "Enter Marks: ";
        cin >> marks;
    }
};

class Sports {
protected:
    float score;
public:
    void getScore() {
        cout << "Enter Sports Score: ";
        cin >> score;
    }
};

class Result : public Test, public Sports {
    float total;
public:
    void display() {
        total = marks + score;
        cout << "\nRoll No: " << roll;
        cout << "\nTotal Score: " << total;
    }
};

int main() {
    Result r;
    r.getStudent();
    r.getMarks();
    r.getScore();
    r.display();
    return 0;
}
