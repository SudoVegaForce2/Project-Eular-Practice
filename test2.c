/*
A palindromic number reads the same both ways. The largest palindrome made from the product of two
2-digit numbers is 9009 = 91 x 99
.

Find the largest palindrome made from the product of two
3-digit numbers.
*/

// AI doesnt count 

#include <stdio.h>

int main() {
    int maxPalindrome = 0;
    int num1 = 0, num2 = 0;
    
    for (int i = 999; i >= 100; i--) {
        // Lower bound calculation for optimization
        int lowerBound = (maxPalindrome / i) + 1;
        if (lowerBound > i) break;
        
        for (int j = i; j >= lowerBound; j--) {
            int product = i * j;
            
            // Skip if not palindrome
            if (product <= maxPalindrome) {
                break;
            }
            
            // Check if palindrome
            int original = product;
            int reversed = 0;
            
            while (product > 0) {
                reversed = reversed * 10 + (product % 10);
                product /= 10;
            }
            
            if (original == reversed && original > maxPalindrome) {
                maxPalindrome = original;
                num1 = i;
                num2 = j;
            }
        }
    }
    
    printf("Largest palindrome: %d\n", maxPalindrome);
    printf("Numbers: %d x %d = %d\n", num1, num2, maxPalindrome);
    
    return 0;
}