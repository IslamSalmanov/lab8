#include "power.h"
double powerrec(double b, int e){
    if(e==0) return 1;
    if(e<0) return 1.0/powerrec(b, -e);
    return b*powerrec(b, e-1);
}
double powerit(double b, int e){
    if(e<0){
        b=1.0/b;
        e=-e;
    }
    double res=1;
    for(int i=0; i<e; ++i){
        res*=b;
    }
    return res;
}