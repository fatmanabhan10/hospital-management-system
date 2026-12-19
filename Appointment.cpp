#include <iostream>             // to use cout 
#include "Appointment.h"         // the Appointment  class 
#include "HospitalException.h"   // our custom error class 
using namespace std;

// constructor: saves the data using an initializer list
// every new appointment starts as "Scheduled"
Appointment::Appointment(int id, Patient* patient, Doctor* doctor, string date)
    : id(id), patient(patient), doctor(doctor), date(date), status("Scheduled") {

       // appointment must have a patient and a doctor
    if (patient == nullptr || doctor == nullptr)
        throw HospitalException("Appointment needs a patient and a doctor");
}

// destructor: empty because patient and doctor belong to the hospital
Appointment::~Appointment() {}

// getters
int Appointment::getId() const { return id; }
Patient* Appointment::getPatient() const { return patient; }
Doctor* Appointment::getDoctor() const { return doctor; }
string Appointment::getDate() const { return date; }
string Appointment::getStatus() const { return status; }

// setter: "this->date" is the class variable, "date" is the parameter
void Appointment::setDate(string date) { this->date = date; }

// books the appointment
void Appointment::book() {
    status = "Scheduled";
    cout << "Appointment " << id << " booked" << endl;
}

// cancels the appointment
void Appointment::cancel() {

   // can't cancel the same appointment twice
    if (status == "Cancelled")
        throw HospitalException("Appointment is already cancelled");
    status = "Cancelled";
    cout << "Appointment " << id << " cancelled" << endl;
}

// prints the appointment info
void Appointment::displayInfo() const {
    cout << "Appointment ID: " << id << endl;
    cout << "Patient: " << patient->getName() << endl;
    cout << "Doctor: " << doctor->getName() << endl;
    cout << "Date: " << date << endl;
    cout << "Status: " << status << endl;
}

bool Appointment::operator== (const Appointment& other) const {
    return patient->getId() == other.patient->getId() &&
           doctor->getId() == other.doctor->getId() &&
           date == other.date;&&
status!="cancelled"&& other.status!="cancelled";

}
