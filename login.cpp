#include "login.h"
Role Login::authenticate(string u,string p)const{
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
  return NO_ROLE;
}

  
