// ===================== Appointment.cpp =====================
// This class links a patient, a doctor and a date.
// Concepts: encapsulation, constructor, destructor, getters,
//           exception handling, operator overloading (==)


#include <iostream>             // library for cout and endl
#include "Appointment.h"   // the class declaration (data + function names)
#include "HospitalException.h"  // our own error class, used with throw
using namespace std;            // lets us write cout instead of std::cout

// constructor: saves the data using an initializer list
// every new appointment starts as "Scheduled"
// Runs automatically when we create an appointment.
Appointment::Appointment(int p,int d, string date) :    // takes patient ID, doctor ID and date
patientid(p),doctorid(d) ,date(date), status("Scheduled"){}  // initializer list: saves the data, status always starts as "Scheduled"

Appointment::~Appointment(){} //destrructor  Runs when the object is destroyed.It is empty because we did not use new, so there is nothing to delete

// getters The data is private (encapsulation), so we read it with getters.
// const = the function does not change the object.
int Appointment::getPatientId() const{    // getter for the patient ID
    return patientid;}                    // gives back the patient ID
int Appointment::getDocId() const{        // getter for the doctor ID
    return doctorid;}                     // gives back the doctor ID
string Appointment::getDate() const{      // getter for the date
    return date;}                         // gives back the date as text
bool Appointment::isCancelled() const{     // asks: is it cancelled? (true or false)
return status=="Cancelled";}              // true if status is "Cancelled", otherwise false


// cancels the appointment
// Changes the status to Cancelled. Not const, because it changes the object.
void Appointment::cancel() {  // void = returns nothing
 
    if (status == "Cancelled"){   // first check: is it already cancelled?
        throw HospitalException("Appointment is already cancelled");} // yes: send an error, the function stops here
      status="Cancelled";    // no: change the status to "Cancelled"
}
// ---------- OPERATOR == (operator overloading) ----------
// Lets us compare two appointments: if (a1 == a2)
// a1 is this object, a2 is "other".
// const & = other is passed without a copy and cannot be changed.
bool Appointment::operator== (const Appointment& other) const { // returns true or false
    return patientid == other.patientid &&  // same patient, AND
           doctorid == other.doctorid&&     // same doctor, AND
           date == other.date &&             // same date, AND
           !isCancelled() &&                // this one is NOT cancelled, AND
           !other.isCancelled();             // the other one is NOT cancelled
}                                          // all 5 must be true, otherwise the result is false


// ---------- DISPLAY ----------
// Prints the appointment information on the screen.
void Appointment::displayInfo()const { // const: it only prints, it changes nothing

    cout<<"Patient Id: "<<patientid<<endl;  // prints the patient ID
    cout<<"Doctor Id: "<<doctorid<<endl;     // prints the doctor ID
    cout<<"Date: "<<date<<endl;             // prints the date
    cout<<"Status:"<<status<<endl;           // prints Scheduled or Cancelled
}
