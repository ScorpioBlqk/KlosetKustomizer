#include <iostream>
#include <fstream>
#include <string>
using namespace std;

bool login();
void registerUser();

int main() {
    int choice;

    cout << "===== LOGIN SYSTEM =====\n";
    cout << "1. Register\n";
    cout << "2. Login\n";
    cout << "Enter choice: ";
    cin >> choice;

    switch(choice) {
        case 1:
            registerUser();
            break;

        case 2:
            if (login()) {
                cout << "Login successful!" << endl;
            } else {
                cout << "Login failed. Incorrect username or password." << endl;
            }
            break;

        default:
            cout << "Invalid choice." << endl;
    }

    return 0;
}

void registerUser() {
    string username, password;

    cout << "Create username: ";
    cin >> username;

    cout << "Create password: ";
    cin >> password;

    ofstream file;
    file.open("database.txt", ios::app); // append to file
    file << username << " " << password << endl;
    file.close();

    cout << "Registration successful!" << endl;
}

bool login() {
    string username, password, u, p;

    cout << "Enter username: ";
    cin >> username;

    cout << "Enter password: ";
    cin >> password;

    ifstream file("database.txt");

    while (file >> u >> p) {
        if (u == username && p == password) {
            return true;
        }
    }

    return false;
}
