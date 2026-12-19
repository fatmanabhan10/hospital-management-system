# Hospital Management System
A console-based C++ project that applies Object-Oriented Programming concepts to help a hospital organize its patients, staff, appointments, bills, departments and medical records in one place.

# Team Members
| Member | Classes |
|---|---|
| Fatma Al-Qarni | Person, Patient |
| Mariya Al-Habsi | Doctor, Nurse |
| Seba Al-Wahaibi | Appointment, Bill |
| Dina Al-Mahdouri | Department |
| Ghaida Al-Subhi | MedicalRecord |
| Raneem Al-Subhi | Hospital, HospitalException |
| All of us | main.cpp |

# Main Features
- Patient registration: new patients get a new file, existing patients are verified
- Manage doctors, nurses and departments
- Book and cancel appointments
- Record treatments and medical records
- Billing and payment for treatments

# Classes
##login
- fixed usernames and password for authentication purposes:
- reception / rec123
- nurse / nurse123
- doctor / doc123
- billing / bill123
- admin / admin123
- patient / patient123

## Person
- Base class for Patient, Doctor and Nurse
- Stores name, age and ID
- Virtual `displayInfo()` that the other classes override
- Virtual destructor

## Patient
- Inherits from Person
- Stores diagnosis and admission date
- `verify()` checks the patient's name at registration
- Overrides `displayInfo()`

## Doctor
- Inherits from Person
- Stores the specialty and a list of assigned patient IDs
- `assignPatient()` and `hasPatient()`
- Overrides `displayInfo()`

## Nurse
- Inherits from Person
- Stores the department and shift
- Overrides `displayInfo()`

## Appointment
- Links a patient, a doctor and a date
- Composition: an appointment has a Patient and a Doctor
- Can book and cancel appointments
- `operator==` checks for duplicate appointments

## Bill
- Stores the treatment type, cost and payment status
- Linked to a Patient and an Appointment
- `operator+` adds bills together (example: 20 + 15 + 10 = 45)
- Throws HospitalException for invalid payments

## MedicalRecord
- Stores the diagnosis, treatment, notes, date and cost of a visit
- Linked to an appointment by its ID

## Department
- Groups doctors and nurses
- Manages beds: admit and discharge patients
- Shows how many beds are free

## Hospital
- Main class that manages patients, staff, departments, appointments and bills

## HospitalException
- Custom error class for invalid operations (e.g. invalid payment, patient not found)

# OOP Concepts Used
| Concept | Where |
|---|---|
| Encapsulation | Private data + public getters/setters in all classes |
| Constructors / Destructors | In every class |
| Inheritance | Person → Patient, Doctor, Nurse |
| Polymorphism | Virtual `displayInfo()` overridden |
| Composition | Hospital, Appointment, Patient → MedicalRecord |
| Operator Overloading | `operator==` (Appointment), `operator+` (Bill) |
| Pointers | Doctor's patients, Hospital lists |
| Exception Handling | HospitalException |

# How to Run
1. Open the project in CLion (or any C++ IDE)
2. Build the project
3. Run `main.cpp`
