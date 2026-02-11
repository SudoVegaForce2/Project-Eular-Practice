/*
A number is a perfect square, or a square number, if it is the square of a positive integer.
For example,
is a square number because 5^2 = 5x5

; it is also an odd square.

The first 5 square numbers are:
, and the sum of the odd squares is

.

Among the first 218 thousand square numbers, what is the sum of all the odd squares?

*/


#include <stdio.h>
#include <math.h>


int main(){ 
 int i;
 long long  number = 0;

for ( i = 1 ; i < 218000; i++ ){
    long long square = (long long) i * i;
    if (i % 2 != 0){
      number += (long long)square; 
    } 

}
 printf("%lld\n", number);


 return 0;
}



