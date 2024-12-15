/*File: rsa.c*/
/*Author: Eirini Spiliadi*/
/*This prograam describes the RSA (Rivest-Shamir-Adleman) Algorithm, which is used to encrypt and decrypt any message.*/
#include <stdio.h>
#include <stdlib.h>						//This library is used for the atoll function.
#include <string.h>						//This library is used for the strcmp function.

//The following function is called: is_prime. This function checks if a number is prime, in other words, a number that can only be divided by itself and 1.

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


//The following function is called: gcd. This function calculates the greatest common divisor of two numbers that are given from the user based on the Euclidean Algorithm.
long long int gcd (long long int a, long long int b){ 		//Two numbers are given from the main function (from the user).
	if (a%b==0)						//If the operation a mod b=0,
		return b;					//then the function returns to the program the value of b.
	else        						//Otherwise,
		 return gcd(b,a%b);				//the function calculates the greatest common divisor of the numbers b and a mod b. 
}

//End of function: gcd


//The following function is called: mod_pow. This function describes an operation involving two numbers: the base and the exponent or power, performed over a modulus.
//This operation is called: Modular Exponentiation.
long long int mod_pow (long long int m, long long int e, long long int N){ 	// Three number are given: m, which is the base , e, which is the power, and N, which is the modulus.
    if (m == 0){								//If the base(m) has the value 0, 
        return 0;								//then the number 0 is returned to the main function.
    }
    long long int result = 1;							//The variable result is used to calculate the final result from of the operation. 
    m = m % N ;									//The variable m represents the message(long long int) and N=p*q, where p, q are two (long long int)  
										//numbers given from the main function. The arithmetic operation m mod N is performed, and then this value 
										//is assigned to the variable m.
    while (e > 0){								//While the power is a positive number,
    if (e % 2 == 1) {								//if the power can be divided evenly by 2,
      result = (result*m) % N;							//then the product of the variables result and m is divided by N, using the modulo operator, which means 
										//that the remainder is found from the above operation.
    }
    m = (m*m) % N;								//Then the value of the operation (m*m) mod N is assigned to the variable m.
    e = e /2;     								//The power is divided by 2.
    }
    return result;								//The result is returned to the main function
}
//End of function: mod_pow



int main (int argc, char *argv[]){						//The commands argc and argv are used in order to check how many numbers are provided by the user and 
										//to list this arguments, respectively.
    if (argc != 6) {								//The arguments that are provided from the user be exactly 6: the name of the program, 
										//the operation that the user wants to be done(encryption or decryption and the four numbers
										//that represent "the secret".
        printf("Usage: %s enc|dec <exp_exp> <priv_exp> <prime1> <prime2>\n", argv[0]);
        return 1;								//Otherwise, the program should be terminated with the exit code: 1
    }
//The atoll function is used in this program in order to convert the command-line arguments from string to long long integers
    long long int e= atoll(argv[2]);
    long long int d= atoll(argv[3]);
    long long int p= atoll(argv[4]);
    long long int q= atoll(argv[5]);
    long long int m;								//The variable m represents the message.
    long long int N;								//N=p*q
    long long int phi;								//The variable phi represents the result of performing the Euler's totient function.
    N= p*q;
    phi=(p-1)*(q-1);								//Based on the definition: phi(a)=a-1 
										//For two numbers a,b it is also true that: phi(a*b)=phi(a) *phi(b)
										//This means that: phi(a*b)=(a-1)*(b-1)
 //The command strcmp is used for string comparison.
    if ((strcmp(argv[1], "enc")!=0) && (strcmp(argv[1],"dec")!=0)){		//This if statement checks if the operation is either "enc" for encryption or "dec" for decryption.
        printf(" First argument must be 'enc' or 'dec'\n");
        return 1;								//Otherwise, the program should be terminated with the exit code: 1
    }
    if (e<0 || d<0 || p<0 || q<0 ){						//This if statement checks if all of the numbers are positive.
        printf("Negative numbers are not allowed.\n");
        return 1;								//Otherwise, the program should be terminated with the exit code: 1
    }
    if (is_prime(p)!=0 || is_prime(q)!=0){					//This if statement checks if the numbers p and q are prime.
        printf("p and q must be prime\n");
        return 1;								//Otherwise, the program should be terminated with the exit code: 1
    } 
    if (gcd(e, phi)!=1){							//This if statement checks if e is coprime with phi, in other words if the greatest common divisor
										//of these two numbers is 1.
        printf(" e is not coprime with phi(N)\n");
 	return 1;								//Otherwise, the program should be terminated with the exit code: 1
   } 
    if (e*d%phi!=1){								//This if statement ckecks if e and d are reciprocal numbers.
        printf("e * d mod phi(N) is not 1\n");
        return 1;								//Otherwise, the program should be terminated with the exit code: 1
    }
    if (scanf("%lld", &m)!= 1) {						//This if statement ckecks if scanf was successful.
        printf("Please enter a valid number\n");
        return 1;								//Otherwise, the program should be terminated with the exit code: 1
    }
    if (m<0){									//This if statement ckecks if the message m is a positive number.
	 printf("Negative numbers are not allowed.\n");
         return 1;								//Otherwise, the program should be terminated with the exit code: 1
    }

    if (m>= N){									//This if statement ckecks if the message is not greater than N and is not equaled to N.
        printf("Message is larger than N\n");
        return 1;								//Otherwise, the program should be terminated with the exit code: 1
    }

    if (strcmp(argv[1], "enc")==0 ){						//If the operation is encryption,
        printf("%lld\n", mod_pow(m, e, N));					//then the operation (m^e)mod N is performed.
    } else { 									//Otherwise,
        printf("%lld\n", mod_pow(m, d, N));					//the operation (m^d)mod N is performed.
    }
return 0;									//The program is terminated with the exit code: 0
}
//End of program
