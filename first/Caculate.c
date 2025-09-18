#include <stdio.h>
#include<stdlib.h>
#include <time.h>

//
long long mod_exp(long long a,long long e,long long m){
    long long result=1;
    a=a%m;

    while(e>0){
        if(e%2 == 1){
            result=(result*a)%m;
        }
        a=(a*a)%m;
        e=e/2;
    }
    return result;
}
