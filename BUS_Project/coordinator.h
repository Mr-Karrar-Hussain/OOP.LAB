#ifndef coordinator_h
#define coordinator_h
#include"Shuttle.h"
#include"Darray.h"
#include"pass.h"
#include"Mystring.h"
class cordinator
{
       Darray<Shuttle*> shuttles;

public:
    void addShuttle(Shuttle*);
    int get_count() const;
    bool board(pass&, Shuttle&);
};
#endif