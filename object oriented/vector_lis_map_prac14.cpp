#include <iostream>
#include <vector>
#include <list>
#include <map>
using namespace std;

int main() {
    
    vector<int> v = {10, 20, 30};
    v.push_back(40);
    cout << "Vector elements: ";
    for (int x : v) cout << x << " ";
    cout << endl;

    
    list<string> names = {"Alafiya", "Riya", "Sneha"};
    names.push_front("Zoya");
    cout << "List elements: ";
    for (auto &n : names) cout << n << " ";
    cout << endl;

    
    map<int, string> student;
    student[1] = "Alafiya";
    student[2] = "Riya";
    student[3] = "Sneha";
    cout << "Map elements:\n";
    for (auto &p : student)
        cout << "Roll " << p.first << " -> " << p.second << endl;

    return 0;
}
