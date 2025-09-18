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

//
int main(){
    int n;
    printf("pleasee input a number:");

    if(n<2){
        printf("None");
        return 0;
    }

    bool *primes=(bool*)malloc((n+1)*sizeof(bool));
    sieve(n,primes);

    for(int p=2;p<=n;p++){
        if(primes[p]){
            long long base=3;
            if(p==3){
                base=2;
            }
        }

        long long result=mod_exp(base,p-1,p);


        if(result!=1){
            printf("Error");
            free(primes);
            return 4;
        }

        printf("%d\n",p);
    }

    
    dfree(primes);
    return 0;
}