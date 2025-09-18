#include <stdio.h>
#include<stdlib.h>
#include <time.h>
#include<stdbool.h>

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

//
void sieve(int n,bool primes[]){

    for(int i=0;i<=n;i++){
        primes[i]=true;
    }

    primes[0]=primes[1]=false;

    for(int i=2;i*i<=n;i++){
        if(primes[i]){
            for(int j=i*i;j<=n;j+=i){
                primes[j]=false;
            }
        }
    }

return;
}