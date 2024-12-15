/*File: factor.c*/
/*Author: Eirini Spiliadi*/
#include <stdio.h>
#include <stdlib.h>


long long int is_prime (long long int x){			//A number is given from the main function (from the user).
        int i; 							//The variable i is used as a counter for the following loop.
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

long long int semiprime (long long int x){
	int i, result=0;
	for (i = 2; i <= x / 2; i++) {
   	    if (x % i == 0) {
      		x = x / i;
      		if (is_prime(i)==0 && is_prime(result)==0) {
       			 printf("Factors:%d,%d\n", result, i);
			 return 0;
      		}
    	    }
  	}
	return 1;
}

int main (int argc, char *argv[]){
	int number;
	if (argc!= 2){
	   printf("Usage: %s ./factor <semiprime>\n", argv[0]);
	   return 1;
	}
	int x= atoi(argv[1]);
	if (scanf("%d", &number)!= 1) {						//This if statement ckecks if scanf was successful.
           printf("Please enter a valid number\n");
           return 1;								//Otherwise, the program should be terminated with the exit code: 1
   	} 
	if (semiprime(number)==1){
	    printf("%d is not semiprime\n", number);
	    return 1;
	}
return 0;
}
