#include <iostream>
#include <string>
using namespace std;


class Student {
protected:
    string name;
    int rollNo;
public:
    void getStudentInfo() {
        cout << "Enter Student Name: ";
        cin >> name;
        cout << "Enter Roll Number: ";
        cin >> rollNo;
    }
    void showStudentInfo() {
        cout << "\nName: " << name << endl;
        cout << "Roll No: " << rollNo << endl;
    }
};

class Course {
protected:
    string courseName;
    int duration;
public:
    void getCourseInfo() {
        cout << "Enter Course Name: ";
        cin >> courseName;
        cout << "Enter Course Duration (in years): ";
        cin >> duration;
    }
    void showCourseInfo() {
        cout << "Course: " << courseName << endl;
        cout << "Duration: " << duration << " years" << endl;
    }
};


class Institute : public Student, public Course {
    string instituteName;
public:
    void getInstituteInfo() {
        cout << "Enter Institute Name: ";
        cin >> instituteName;
    }
    void showInstituteInfo() {
        cout << "\n--- Educational Institute Database ---" << endl;
        showStudentInfo();
        showCourseInfo();
        cout << "Institute: " << instituteName << endl;
    }
};

int main() {
    Institute i;
    i.getStudentInfo();
    i.getCourseInfo();
    i.getInstituteInfo();
    i.showInstituteInfo();
    return 0;
}
