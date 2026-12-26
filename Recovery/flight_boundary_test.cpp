#include "FlightPolicy.h"
#include <cassert>
int main(){for(int c=0;c<2;++c)for(int e=0;e<2;++e)for(int w=0;w<2;++w)assert(Arcana::FlightContinuousExterior(c,e,w)==bool(c&&e&&w));for(int n=0;n<100;++n)assert(Arcana::FlightContinuousExterior(true,true,true));}
