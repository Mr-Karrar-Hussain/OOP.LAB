#include <iostream>
using namespace std;
#include "Shuttle.h"
#include "Mystring.h"
#include "Darray.h"
#include "pass.h"
#include "coordinator.h"
void runtest(const Mystring& name, bool actual, bool expected){
    cout << "[ " << (actual == expected ? "Pass" : "Fail") << "] " << name.getstr()
         << " -> got " << actual << ", expected " << expected << "\n";
}

void runnAllTests(){
    cordinator object;
    Shuttle fullbus("SH-201", 2);
    Shuttle openbus("SH-202", 20);
    Shuttle zerobus("SH-203", 0);

    object.addShuttle(&fullbus);
    object.addShuttle(&openbus);
    object.addShuttle(&zerobus);
    object.addShuttle(&fullbus); // Duplicate registration

    runtest("\nDuplicate Bus Registration Prevented: ", object.get_count() == 3, true);
}
int main(){
    runnAllTests();

    return 0;
}

