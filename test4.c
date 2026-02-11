/*
The prime factors of 3195 are 5 7 13 and 29.
What is the largest prime factor of the number 600851475143
*/



#include <stdio.h>
#include <stdlib.h>
#include <string.h>





//for (long long number )


/*
if( number % 2 == 0 ) {
    realloc(number, y);
    while ( y % 2 == 0){
        y /= 2;
    }
}

if (number % )

*/



long long LPrime(long long n) {
    long long LPrimeF = -1;


    while (n % 2 == 0) {
        LPrimeF = 2;
        n /= 2;
    }

    for (long long i = 3; i * i <= n; i += 2) {
        while (n % i == 0) {
            LPrimeF = i;
            n /= i;
        }
    }

 
    if (n > 2) {
        LPrimeF = n;
    }

    return LPrimeF;
}

int main() {
    long long n = 600851475143;
    long long result = LPrime(n);
    printf("%lld\n", result);
    
    return 0;
}