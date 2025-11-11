#include <iostream>
using namespace std;

class LibraryItem {
protected:
    int id;
    string title;
public:
    void getData() {
        cout << "Enter ID: ";
        cin >> id;
        cout << "Enter Title: ";
        cin.ignore();
        getline(cin, title);
    }
};

class Book : public LibraryItem {
    string author;
public:
    void getBook() {
        getData();
        cout << "Enter Author: ";
        getline(cin, author);
    }
    void showBook() {
        cout << "\nBook ID: " << id << "\nTitle: " << title << "\nAuthor: " << author << endl;
    }
};

class Magazine : public LibraryItem {
    int issue;
public:
    void getMagazine() {
        getData();
        cout << "Enter Issue No: ";
        cin >> issue;
    }
    void showMagazine() {
        cout << "\nMagazine ID: " << id << "\nTitle: " << title << "\nIssue No: " << issue << endl;
    }
};

int main() {
    Book b;
    Magazine m;

    cout << "--- Enter Book Details ---\n";
    b.getBook();

    cout << "\n--- Enter Magazine Details ---\n";
    m.getMagazine();

    cout << "\n--- Book Details ---";
    b.showBook();

    cout << "\n--- Magazine Details ---";
    m.showMagazine();

    return 0;
}
