/* 2520  is the smallest number that can be divided by each of the numbers from 1
to 10
without any remainder.

What is the smallest positive number that is evenly divisible by all of the numbers from
1 to 20 */

#include <stdio.h>

long long EuA( long long a, long long b){
    while(b != 0){
        long long temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

long long Multiply( long long a , long long b){
    return( a * b)/ EuA(a, b);
}

int main(){


    long long result = 1;

    for (int i = 2; i<= 20; i++){
        result = Multiply(result, i);
    }

    printf("result %lld\n", result);

    return 0;
}