#include <iostream>
#include <fstream>  
#include <string>
using namespace std;

int main() {
    string data;
    cout << "Enter some text to write into file: ";
    getline(cin, data);

    
    ofstream outFile("data.txt"); 
    if (!outFile) {
        cout << "Error creating file!" << endl;
        return 1;
    }
    outFile << data;
    outFile.close();
    cout << "Data written successfully to file 'data.txt'." << endl;

    
    ifstream inFile("data.txt"); 
    if (!inFile) {
        cout << "Error opening file for reading!" << endl;
        return 1;
    }

    string content;
    getline(inFile, content);
    inFile.close();

    cout << "\nData read from file:\n" << content << endl;

    return 0;
}
