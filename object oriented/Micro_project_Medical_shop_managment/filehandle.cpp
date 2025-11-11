#include <iostream.h>
#include <conio.h>
#include <fstream.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>   // for exit()

class Medical
{
    int id;
    char name[30];
    float price;
    int quantity;

public:
    void getdata()
    {
        cout << "\nEnter Medicine ID: ";
        cin >> id;
        cin.ignore();  // clear newline left in buffer

        cout << "Enter Medicine Name: ";
        gets(name);    // Turbo C++ compatible

        cout << "Enter Price: ";
        cin >> price;
        cout << "Enter Quantity: ";
        cin >> quantity;
    }

    void showdata()
    {
        cout << "\n---------------------------------------";
        cout << "\nMedicine ID     : " << id;
        cout << "\nMedicine Name   : " << name;
        cout << "\nPrice per Unit  : " << price;
        cout << "\nAvailable Units : " << quantity;
        cout << "\n---------------------------------------";
    }

    int getID() { return id; }

    void update()
    {
        cout << "\nUpdating Record...";
        cout << "\nEnter New Price: ";
        cin >> price;
        cout << "Enter New Quantity: ";
        cin >> quantity;
    }
};

// ========== Function Declarations ==========
void addMedicine();
void displayAll();
void searchMedicine();
void deleteMedicine();
void updateMedicine();
void header();

// ========== Main Function ==========
void main()
{
    clrscr();
    int choice;

    while (1)
    {
        clrscr();
        header();
        cout << "\n1. Add Medicine";
        cout << "\n2. Display All Medicines";
        cout << "\n3. Search Medicine";
        cout << "\n4. Update Medicine";
        cout << "\n5. Delete Medicine";
        cout << "\n6. Exit";
        cout << "\n\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            addMedicine();
            break;
        case 2:
            displayAll();
            break;
        case 3:
            searchMedicine();
            break;
        case 4:
            updateMedicine();
            break;
        case 5:
            deleteMedicine();
            break;
        case 6:
            cout << "\nExiting Program...";
            getch();
            exit(0);
        default:
            cout << "\nInvalid Choice!";
        }
        getch();
    }
}

// ========== Header ==========
void header()
{
    cout << "=======================================";
    cout << "\n       MEDICAL SHOP MANAGEMENT";
    cout << "\n=======================================";
}

// ========== Add Medicine ==========
void addMedicine()
{
    fstream file;
    Medical m;
    char ch = 'y';
    file.open("medical.dat", ios::app | ios::binary);

    while (ch == 'y' || ch == 'Y')
    {
        m.getdata();
        file.write((char *)&m, sizeof(m));
        cout << "\nRecord Added Successfully!";
        cout << "\nAdd Another Record? (y/n): ";
        cin >> ch;
        cin.ignore();
    }

    file.close();
}

// ========== Display All Medicines ==========
void displayAll()
{
    fstream file;
    Medical m;
    file.open("medical.dat", ios::in | ios::binary);

    if (!file)
    {
        cout << "\nNo data found!";
        return;
    }

    cout << "\n\n----- MEDICINE RECORDS -----\n";
    while (file.read((char *)&m, sizeof(m)))
    {
        m.showdata();
    }

    file.close();
}

// ========== Search Medicine ==========
void searchMedicine()
{
    fstream file;
    Medical m;
    int id, found = 0;
    file.open("medical.dat", ios::in | ios::binary);

    if (!file)
    {
        cout << "\nFile not found!";
        return;
    }

    cout << "\nEnter Medicine ID to Search: ";
    cin >> id;

    while (file.read((char *)&m, sizeof(m)))
    {
        if (m.getID() == id)
        {
            cout << "\nRecord Found:";
            m.showdata();
            found = 1;
            break;
        }
    }

    file.close();
    if (!found)
        cout << "\nRecord Not Found!";
}

// ========== Update Medicine ==========
void updateMedicine()
{
    fstream file;
    Medical m;
    int id, found = 0;
    long pos;

    file.open("medical.dat", ios::in | ios::out | ios::binary);

    if (!file)
    {
        cout << "\nFile not found!";
        return;
    }

    cout << "\nEnter Medicine ID to Update: ";
    cin >> id;

    while (!file.eof())
    {
        pos = file.tellg();
        file.read((char *)&m, sizeof(m));
        if (file.fail())
            break;

        if (m.getID() == id)
        {
            cout << "\nExisting Record:";
            m.showdata();
            m.update();
            file.seekp(pos);
            file.write((char *)&m, sizeof(m));
            cout << "\nRecord Updated Successfully!";
            found = 1;
            break;
        }
    }

    file.close();
    if (!found)
        cout << "\nRecord Not Found!";
}

// ========== Delete Medicine ==========
void deleteMedicine()
{
    fstream file, temp;
    Medical m;
    int id, found = 0;

    file.open("medical.dat", ios::in | ios::binary);
    temp.open("temp.dat", ios::out | ios::binary);

    if (!file)
    {
        cout << "\nFile not found!";
        return;
    }

    cout << "\nEnter Medicine ID to Delete: ";
    cin >> id;

    while (file.read((char *)&m, sizeof(m)))
    {
        if (m.getID() != id)
        {
            temp.write((char *)&m, sizeof(m));
        }
        else
        {
            found = 1;
            cout << "\nRecord Deleted Successfully!";
        }
    }

    file.close();
    temp.close();

    remove("medical.dat");
    rename("temp.dat", "medical.dat");

    if (!found)
        cout << "\nRecord Not Found!";
}
