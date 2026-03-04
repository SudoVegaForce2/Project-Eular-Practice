/*
By listing the first six prime numbers: 2, 3, 5, 7, 11, and 13, we can see that the 6th
th prime is 13.

What is the 10001st prime number?
*/

#include <stdio.h>
#include <stdbool.h>



bool is_prime(int number){
        if (number <= 1 ) return false;
        if (number <= 3) return true;
        if (number % 2 == 0 || number % 3 == 0)return false; 
    
    for (int i = 5; i * i <= number; i+= 6){
        if(number % i == 0 || number % (i + 2) == 0) return false;
    }
    return true;

}
int main (){

int value = 10001;
int count = 0;
int number = 2;   

while ( count < value){
    if(is_prime(number)){
        count++;
    if(count == value){
        printf("Answer %d\n", number);
        break;
    }
 
   }
   number++;
}
    return 0;
}
