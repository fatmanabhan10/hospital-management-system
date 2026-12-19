#include <iostream>             // to use cout 
#include "Appointment.h"  // the Appointment  class 
#include "HospitalExcaption.h"
using namespace std;

// constructor: saves the data using an initializer list
// every new appointment starts as "Scheduled"
Appointment::Appointment(int p,int d, string date) :
patientid(p),doctorid(d) date(date), status("Scheduled"){} 

Appointment::~Appointment(){} //destrructor

// getters
int Appointment::getPatientid() const{ 
    return patientid;}
int Appointment::getDocId() const{ 
    return doctorid;}
string Appointment::getDate() const{
    return date;}
bool appointment::isCancelled() const{
return status=="Cancelled";}


// cancels the appointment
void Appointment::cancel() {
 //if its already canceled:
    if (status == "Cancelled"){
        throw HospitalException("Appointment is already cancelled");}
      cancelled=true;  
}
bool Appointment::operator== (const Appointment& other) const {
    return patientId == other.patientid &&
           doctorId == other.doctorid&&
           date == other.date &&
           !cancelled &&
           !other.cancelled;
}
// prints the appointment info
void Appointment::displayInfo() const {
    // prints the appointment info
void Appointment::displayInfo()const {
    cout<<"Appointment ID: "<<id<<endl;
    cout<<"Patient: "<<patient->getName()<<endl;
    cout<<"Doctor: "<<doctor->getName()<<endl;
    cout<<"Date: "<<date<<endl;
    cout<<"Status:"<<status<<endl;
