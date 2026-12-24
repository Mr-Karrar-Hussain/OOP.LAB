#include "coordinator.h"

void cordinator::addShuttle(Shuttle* s)
{
    if (s == nullptr) return;

    for (int i = 0; i < shuttles.getsize(); i++)
    {
        if (shuttles[i]->getID() == s->getID())
        {
            cout << "Duplicate Shuttle Registration!\n";
            return;
        }
    }

    shuttles.push_back(s);
}

int cordinator::get_count() const
{
    return shuttles.getsize();
}

bool cordinator::board(pass& p, Shuttle& s){
    // Check whether shuttle is registered
    bool found = false;
for (int i = 0; i < shuttles.getsize(); i++)
{
    if (shuttles[i] == &s)
    {
        found = true;
        break;
    }
}
    if(!found){
        cout << "Shuttle not registered!\n";
        return false;
    }
    // First check seat availability
    if(!s.hasseat()){
        cout << "No seat available!\n";
        return false;
    }
    // Then check pass validity
    if(!p.canboard ( s) ){
        return false;
    }
    // Only now perform both operations
    if(s.addpassanger())
    {
        p.Recorded();

        cout << "Boarding successful!\n";
        return true;
    }

    return false;
}