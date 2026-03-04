/*


The sum of the squares of the first ten natural numbers is,

1^2 + 2^2 +...+ 10^2 = 385.

The square of the sum of the first ten natural numbers is,

(1+2+...+10)^2 = 55^2 = 3025

Hence the difference between the sum of the squares of the first ten natural numbers and the square of the sum is
3025 - 385 = 2640

Find the difference between the sum of the squares of the first one hundred natural numbers and the square of the sum.
*/

#include <stdio.h>



int a = 0;
int b = 0;
int d = 0;

int main(){

for (int i = 1; i <= 100; i++){
    int square = i * i;
    a+= square;
};

for (int j = 1; j <= 100; j++){
    b += j;
};

d = b * b;


int c = d - a;

printf("Answer %d\n",c);

return 0;

}


