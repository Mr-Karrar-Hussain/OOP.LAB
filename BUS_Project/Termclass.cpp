#include "Termclass.h"
#include <ctime>

Termclass::Termclass(Mystring id, Mystring name, Mystring expiry, bool a)
    : pass(id, name, a){
    expirdate = expiry;
}

bool Termclass::canboard(Shuttle& s){
  if (!getactive() || !s.hasseat())
    {
        return false;
    }
    time_t now = time(nullptr);
    tm* current = localtime(&now);
    char date[11];
    strftime(date, sizeof(date), "%Y-%m-%d", current);
    Mystring today(date);
    return today <= expirdate;
}
void Termclass::Recorded(){

}

Mystring Termclass::getexpiredate() const{
    return expirdate;
}
Termclass::~Termclass()
{
}