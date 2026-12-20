#include "MedicalRecord.h"
#include <iostream>
using namespace std;

//constructor, initializes the appointment id and cost
MedicalRecord::MedicalRecord()
    : appointmentId(0), costBaisa(0){

    }

// destructor, runs when the object is destroyed
MedicalRecord::~MedicalRecord(){

}
//getters
int MedicalRecord::getAppointmentId() const{
    return appointmentId;
}
string MedicalRecord::getDate() const{
    return date;
}
string MedicalRecord::getDiagnosis() const{
    return diagnosis;
}
string MedicalRecord::getTreatment() const{
    return treatment;
}
string MedicalRecord::getNotes() const{
    return notes;
}
int MedicalRecord::getCostBaisa() const{
    return costBaisa;
}

//setters
void MedicalRecord::setAppointmentId(int newAppointmentId) {
    appointmentId =newAppointmentId;
}
void MedicalRecord::setDate(string newDate) {
    date =newDate;
}
void MedicalRecord::setDiagnosis(string newDiagnosis) {
    diagnosis = newDiagnosis;
}
void MedicalRecord::setTreatment(string newTreatment) {
    treatment = newTreatment;
}
void MedicalRecord::setNotes(string newNotes) {
    notes = newNotes;
}
void MedicalRecord::setCostBaisa(int newCostBaisa) {
    costBaisa = newCostBaisa;
}
 //display all medical record information
void MedicalRecord::display() const {
    cout << "Appointment ID: " << appointmentId << endl;
    cout << "Date: " << date << endl;
    cout << "Diagnosis: " << diagnosis << endl;
    cout << "Treatment: " << treatment << endl;
    cout << "Notes: " << notes << endl;
    cout << "Cost (OMR): " << costBaisa / 1000.0  << endl;

}
