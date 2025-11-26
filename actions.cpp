#include "actions.h"

#include <iostream>
#include <syncstream>

using namespace std;

void f(char setName, int index)
{
    
    osyncstream out(cout);

    out << "З набору " << setName
        << " виконано дію " << index << "." << endl;
}


void run_set(char setName, int count)
{
    for (int i = 1; i <= count; ++i)
    {
        f(setName, i);
    }
}
