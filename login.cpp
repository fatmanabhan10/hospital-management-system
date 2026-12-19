#include "login.h"
Role Login::authenticate(string u,string p)const{//comparing the username with the password if it matches its returns the role//FIXED VALUES WE CREATED
  if(u=="receptionist " && p=="rec123") return 
    RECEPTIONIST;
  if(u=="nurse"&&p=="nurse123")return
  NURSE_ROLE;
  if(u=="doctor"&&p=="doc123")return
  DOCTOR_ROLE;
  if(u=="billing"&&p=="bill123")return 
  BILLING;
  if(u=="admin"&&p=="admin123")return 
  ADMIN;
  if(u=="patient"&&p=="patient123")return 
  PATIENT_ROLE;
  return NO_ROLE;//if it doesnt match 
}
string Login::roleName(Role r) const{
switch(r){
 case RECEPTIONIST:
   return"Receptionist";
 case NURSE_ROLE:
   return"Nurse";
 case DOCTOR_ROLE:
   return"Doctor";
 case BILLING:
   return "Billing Staff";
 case ADMIN:
   return "Administrator";
 case PATIENT_ROLE:
   return"Patient";
 default:
   return "Unknown";}}
  
