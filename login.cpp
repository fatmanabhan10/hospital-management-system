#include "login.h"
using namespace std;

string Login::authenticate(string u,string p) const{
  if ( u=="receptionist" && p=="rec123")
    return "Receptionist";
  else if ( u== "nurse" && p=="nurse123")
    return "Nurse";
  else if ( u=="doctor" && p=="doc123")
    return "Doctor";
  else if ( u== "billing" && p=="bill123")
    return "Billing staff";
  else if ( u=="admin" && p=="admin123")
    return "Administrator";
  else if ( u=="patient" && p=="patient123")
    return "Patient";
  else
    return "None";    //wrong login
}
