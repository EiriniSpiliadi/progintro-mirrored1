#include <stdio.h>
#include <stdlib.h>
#include <string.h>
long long int is_prime (long long int x){
        int i; 
        if (x<=1){
            return 1;
        }
        for (i=2; i<x; i++){
            if (x%i==0){
                return 1;
            }
	 }
     	return 1;
}


long long int gcd (long long int a, long long int b){ 		//The gcd function calculates the greatest common divisor of two numbers that are given from the user
								// based on the Euclidean algorithm.
	if (a%b==0)						//If the operation a mod b=0
		return b;					//then the function returns to the program the value of b.
	else        						//Otherwise,
		 return gcd(b,a%b);				//the function calculates the greatest common divisor of the numbers b and a mod b. 
}



long long int phi(long long int d){            //d=N(=p*q)
        int number=0, i;                             
        for (i=1; i<d; i++){
            if (gcd(i,d) == 1)
                number++;
        }
        return number;
}

long long int mod_pow (long long int m, long long int e, long long int N){
    if (m == 1)
        return 0;
    long long int result = 1;
    m = m % N ;
    while (e > 0){
    if (e % 2 == 1) {
      result = (result*m) % N;
    }
    m = (m*m) % N;
    e ++;     
    }
    return result;
}
  
