/*Subject code : CSEB3213 Data Structures & Algorithms
  Section      : 01B
  Student name : Artykov Emir
  Student ID no: BSW01085215
  Question no  : 2 */

#include <iostream>   
#include <vector>
#include <string>
using namespace std;

struct drone {         
    int id;
    string model;
    float flightTime;
};

int menu() {
    int choice;
    cout << "\n::PROGRAM MENU::\n";
    cout << "1. Add new drone\n";
    cout << "2. Display drone\n";
    cout << "3. Update drone\n";
    cout << "4. Delete drone\n";
    cout << "5. Add inspection mission\n";
    cout << "6. Display mission record\n";
    cout << "0. Exit program\n";
    cout << "Enter choice: ";
    cin >> choice;
    return choice;
}

void newDrone(vector<drone>& record) {   
    drone d;
    cout << "Enter drone ID: ";
    cin >> d.id;
    cin.ignore();
    cout << "Enter drone model: ";
    getline(cin, d.model);
    cout << "Enter flight time: ";
    cin >> d.flightTime;
    record.push_back(d);
    cout << "Drone added.\n";
}

void displayDrone(const vector<drone>& record) {   
    int option;
    cout << "1. Display individual drone\n2. Display all drones\nEnter option: ";
    cin >> option;
    if (option == 1) {
        int id;
        bool found = false;
        cout << "Enter drone ID: ";
        cin >> id;
        for (size_t i = 0; i < record.size(); i++) {
            if (record[i].id == id) {
                cout << "ID: " << record[i].id << "\nModel: " << record[i].model
                     << "\nFlight time: " << record[i].flightTime << endl;
                found = true;
                break;
            }
        }
        if (!found) cout << "Drone not found.\n";
    } else if (option == 2) {
        for (size_t i = 0; i < record.size(); i++)
            cout << "ID: " << record[i].id << " | Model: " << record[i].model
                 << " | Flight time: " << record[i].flightTime << endl;
    } else {
        cout << "Invalid option.\n";
    }
}

int main() {
    vector<drone> Record {{301,"DJI Matrice 300", 55.0},
                          {302,"Autel EVO II", 40.0}, 
                          {303,"DJI Mavic 3E", 45.0}};
    int choice;
    do {
        choice = menu();
        switch (choice) {
            case 1: newDrone(Record); 
            break;
            case 2: displayDrone(Record);
             break;
            case 0: cout << "Goodbye.\n";
             break;
            default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);
    return 0;
}
