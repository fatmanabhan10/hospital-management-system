#include <iostream>
#include "Hospital.h"
#include "Appointment.h"
#include "Bill.h"
#include "login.h"
using namespace std;

int main() {
    Login login;
    cout << login.authenticate("admin", "admin123") << endl;

    Hospital h;
    Doctor d("Ali", 45, 101, "Heart");
    Nurse n("Khalid", 30, 201, "Heart", "Night");

    try {
        h.addPatient("Ahmed", 30, 1);
        h.addDepartment(10, "Heart", 5);
        h.addDoctorToDepartment(&d, 10);
        h.addNurseToDepartment(&n, 10);
        h.admitPatient(1, 10, "2026-12-20");
        h.addMedicalRecord(1, 500, "2026-12-20", "Flu", "Rest", "none", 2000);

        h.showPatients();
        h.showDepartments();
        h.showMedicalRecords(1);

        Appointment a(1, 101, "2026-12-21");
        a.displayInfo();

        Bill b1(1, 20), b2(1, 15);
        Bill total = b1 + b2;
        total.displayInfo();

        h.addPatient("Ahmed", 30, 1);   // error: same ID
    }
    catch (const HospitalException& e) {
        cout << "Error: " << e.what() << endl;
    }
    return 0;
}
