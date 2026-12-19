#include "login.h"
Role Login::authenticate(string u,string p)const{
  if(u=="receptionist " && p=="rec123") return 
    RECEPTIONIST;
  
