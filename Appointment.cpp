#include <iostream>             // to use cout 
#include "Appointment.h"         // the Appointment  class 
using namespace std;

// constructor: saves the data using an initializer list
// every new appointment starts as "Scheduled"
Appointment::Appointment(int p,int d, string date) : patientid(p),doctorid(d) date(date), cancelled(false) 


// getters
int Appointment::getpatientid() const { 
    return patientid; }
Doctor* Appointment::getDoctor() const { 
    return doctorid; }
string Appointment::getDate() const {
    return date; }
string Appointment::getdate() const {
    return date; }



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
