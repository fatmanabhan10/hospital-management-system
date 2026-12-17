#ifndef MEDICALRECORD_H
#define MEDICALRECORD_H

#include <string>
using namespace std;

class MedicalRecord { // creat class
    private:
    int appointmentId; //stores appointment id
    string date; // stores date of medical record
    string diagnosis; //stores patients diagnosis
    string treatment; // treatment given to the patient
    string notes; // stores notes
    int costBaisa; // stores treatment cost in baisa

    public:
    MedicalRecord(); // constructor
    ~MedicalRecord(); // destructor

    //getters,, return the values of the private data members
    int getAppointmentId() const;
    string getDate() const;
    string getDiagnosis() const;
    string getTreatment() const;
    string getNotes() const;
    int getCostBaisa() const;

    //setters,, set or update the values
    void setAppointmentId(int appointmentId);
    void setDate(string date);
    void setDiagnosis(string diagnosis);
    void setTreatment(string treatment);
    void setNotes(string notes);
    void setCostBaisa(int costBaisa);

    void display() const; //display all medical record informations

};
#endif
