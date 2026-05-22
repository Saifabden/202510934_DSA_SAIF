#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void showHistory() {
    cout << "\n========== HISTORY OF C++ ==========\n";

    cout << "\nChapter 1: Origin of C++\n";
    cout << "C++ was developed by Bjarne Stroustrup in 1979.\n";

    cout << "\nChapter 2: Development of C++\n";
    cout << "C++ was created as an extension of the C language.\n";

    cout << "\nChapter 3: Evolution of C++\n";
    cout << "C++ became one of the most popular programming languages.\n";
}

void learnCpp() {
    cout << "\n========== LEARN C++ ==========\n";

    cout << "\n1. Data Types\n";
    cout << "Examples: int, float, char, string\n";

    cout << "\n2. Control Flow\n";
    cout << "Examples: if, else, switch\n";

    cout << "\n3. Loops\n";
    cout << "Examples: for, while, do-while\n";

    cout << "\n4. Arrays\n";
    cout << "Arrays store multiple values in one variable.\n";

    cout << "\n5. File Streams\n";

    ifstream file("chapter.txt");

    if (file.is_open()) {
        string line;

        cout << "\nReading from file:\n";

        while (getline(file, line)) {
            cout << line << endl;
        }

        file.close();
    } else {
        cout << "Could not open chapter.txt file.\n";
    }
}

int main() {
    int choice;

    while (true) {
        cout << "\n========== FOUNDATIONS AND HISTORY OF C++ ==========\n";
        cout << "1. View History of C++\n";
        cout << "2. Learn About C++\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";

        cin >> choice;

        switch (choice) {
            case 1:
                showHistory();
                break;

            case 2:
                learnCpp();
                break;

            case 3:
                cout << "Exiting program...\n";
                return 0;

            default:
                cout << "Invalid choice. Try again.\n";
        }
    }

    return 0;
}