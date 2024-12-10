/*File: gcd.c*/
/*Author: Eirini Spiliadi*/
/*This program describes the process of calculating the greatest common divisor of two numbers, using the retroactive Euclidean algorithm.*/
#include <stdio.h>
#include <stdlib.h>						//This library is used for the atoll function.
long long int gcd (long long int a, long long int b){ 		//The gcd function calculates the greatest common divisor of two numbers that are given from the user
								// based on the Euclidean algorithm.
	if (a%b==0)						//If the operation a mod b=0
		return b;					//then the function returns to the program the value of b.
	else        						//Otherwise,
		 return gcd(b,a%b);				//the function calculates the greatest common divisor of the numbers b and a mod b. 
}
int main (int argc, char *argv[]){				//The command argc is used in order to check how many numbers are provided by the user.
    long long int final_result;
    if (argc != 3) {						//The arguments that are provided from the user be exactly 3: the name of the program and the two numbers of which we want
								//to calculate the great common divisor. 
        printf("Usage: %s <num1> <num2>\n", argv[0]);
        return 1;						//Otherwise, the program should be terminated with the exit code: 1
    }								//The atoll function is used in this program in order to convert the command-line arguments from string to long long integers
    long long int num1 = atoll(argv[1]);			//The first number that is provided by the user is converted from string to long long integer.
    long long int num2 = atoll(argv[2]);			//The second number that is provided by the user is converted from string to long long integer.
    if (num1 == 0 || num2 == 0) {				//If one or two of the numbers that are provided by the user have the value 0,
	printf("Please a valid number\n"); 
        return 1; 						//then the program should be terminated with the exit code: 1
    }			
    final_result=gcd(num1, num2); 				//The variable "final_result" is used for the value of the function to be returned.
    if (num1<0||num2<0)						//If one or two of the numbers that are provided by the user is negative, 
    printf("gcd(%lld, %lld)= %lld\n", num1, num2, final_result*(-1));//then the greatest common divisor should be modified in order to be positive.
    else 							//In any other case,
    printf("gcd(%lld, %lld)= %lld\n", num1, num2, final_result);//the greatest common divisor of the two numbers provided is printed as it is.
    return 0;							//The program is terminated with the exit code: 0.
}
//End of program//
