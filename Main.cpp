#include <iostream>
#include "Hospital.h"
#include "Bill.h"
#include "login.h"
using namespace std;

int main() {
    Login login;
    Hospital h;
    string user, pass, name, date, diagnosis, treatment;
    int id, age, cost;

    // login
    cout << "Username: ";
    cin >> user;
    cout << "Password: ";
    cin >> pass;
    cout << "Role: " << login.authenticate(user, pass) << endl;

    try {
        h.addDepartment(10, "Heart", 5);

        // patient info
        cout << "Patient name: ";
        cin >> name;
        cout << "Age: ";
        cin >> age;
        cout << "ID: ";
        cin >> id;
        h.addPatient(name, age, id);

        // admit
        cout << "Admission date (YYYY-MM-DD): ";
        cin >> date;
        h.admitPatient(id, 10, date);

        // medical record
        cout << "Diagnosis: ";
        cin >> diagnosis;
        cout << "Treatment: ";
        cin >> treatment;
        cout << "Cost (baisa): ";
        cin >> cost;
        h.addMedicalRecord(id, 1, date, diagnosis, treatment, "none", cost);

        h.showPatients();
        h.showDepartments();
        h.showMedicalRecords(id);
    }
    catch (const HospitalException& e) {
        cout << "Error: " << e.what() << endl;
    }
    return 0;
}
