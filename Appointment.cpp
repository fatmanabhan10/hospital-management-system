#include <iostream>             // to use cout 
#include "Appointment.h"  // the Appointment  class 
#include "HospitalException.h"
using namespace std;

// constructor: saves the data using an initializer list
// every new appointment starts as "Scheduled"
Appointment::Appointment(int p,int d, string date) :
patientid(p),doctorid(d) ,date(date), status("Scheduled"){} 

Appointment::~Appointment(){} //destrructor

// getters
int Appointment::getPatientId() const{ 
    return patientid;}
int Appointment::getDocId() const{ 
    return doctorid;}
string Appointment::getDate() const{
    return date;}
bool Appointment::isCancelled() const{
return status=="Cancelled";}


// cancels the appointment
void Appointment::cancel() {
 //if its already canceled:
    if (status == "Cancelled"){
        throw HospitalException("Appointment is already cancelled");}
      status="Cancelled";  
}
bool Appointment::operator== (const Appointment& other) const {
    return patientid == other.patientid &&
           doctorid == other.doctorid&&
           date == other.date &&
           !isCancelled() &&
           !other.isCancelled();
}
// prints the appointment info
void Appointment::displayInfo()const {

    cout<<"Patient Id: "<<patientid<<endl;
    cout<<"Doctor Id: "<<doctorid<<endl;
    cout<<"Date: "<<date<<endl;
    cout<<"Status:"<<status<<endl;
}
