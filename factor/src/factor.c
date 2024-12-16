/*File: factor.c*/
/*Author: Eirini Spiliadi*/
/*This program describes how to factorize a number that is semiprime, which means that this number is the product of two prime numbers.*/
#include <stdio.h>
#include <stdlib.h>

//The following function is called: is_prime. This function checks if a number is prime, in other words, a number that can only be divided by itself and 1.
unsigned long long int is_prime (unsigned long long int x){			//A number is given from the main function (from the user).
       unsigned long long int i; 							//The variable i is used as a counter for the following loop.
        if (x<=1){						//If the number has the value 1,
            return 1;						//then it is not a prime number (exit code: 1)
        }
        for (i=2; i<x; i++){					//For any number that is smaller than the number given,
            if (x%i==0){					//if the counter divides the number given evenly,
                return 1;					//this means the number is not prime, because this number cannot be divided only by itself and 1 (exit code: 1)
            }
	 }
     	return 0;						//Otherwise the number is prime (exit code: 0)
}
//End of function: is_prime


//The following function is called: semiprime. This function checks if a number is semiprime, in other words if a number given is the product of two other prime numbers.
unsigned long long int semiprime (unsigned long long int x){
	unsigned long long int i;				//The variable i represents a counter. This counter has the value 2.
	unsigned long long int result=0;
	for (i = 2; i <= (x / 2); i++) {
   	    if (x % i == 0) {
      		result = x / i;
      		if (is_prime(i)==0 && is_prime(result)==0) {
       			 printf("Factors: %lld %lld\n", i, result);
			 return 0;
      		}
    	    }
  	}
	return 1;
}

int main (int argc, char *argv[]){
	if (argc!= 2){
	   printf("Usage: %s <semiprime>\n", argv[0]);
	   return 1;
	}
	unsigned long long int x= atoll(argv[1]); 
	semiprime(x);
return 0;
}
