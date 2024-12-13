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
     	return 0;
}


long long int gcd (long long int a, long long int b){ 		//The gcd function calculates the greatest common divisor of two numbers that are given from the user
								// based on the Euclidean algorithm.
	if (a%b==0)						//If the operation a mod b=0
		return b;					//then the function returns to the program the value of b.
	else        						//Otherwise,
		 return gcd(b,a%b);				//the function calculates the greatest common divisor of the numbers b and a mod b. 
}



long long int phi(long long int d){            //d=N(=p*q)
        int number=1, i;                             
        for (i=1; i<d; i++){
            if (gcd(i,d) == 1)
                number++;
        }
        return number;
}

long long int mod_pow (long long int m, long long int e, long long int N){
    if (m == 0){
        return 0;
    }
    long long int result = 1;
    m = m % N ;
    while (e > 0){
    if (e % 2 == 1) {
      result = (result*m) % N;
    }
    m = (m*m) % N;
    e = e /2;     
    }
    return result;
}
  



int main (int argc, char *argv[]){
    if (argc != 6) {
        printf("Usage: %s enc|dec <exp_exp> <priv_exp> <prime1> <prime2>\n", argv[0]);
        return 1;
    }
    long long int e= atoll(argv[2]);
    long long int d= atoll(argv[3]);
    long long int p= atoll(argv[4]);
    long long int q= atoll(argv[5]);
    long long int m;
    long long int N;
    N= p*q;
    if (scanf("%lld", &m)!= 1) {
        printf("Please enter a valid number\n");
	return 1;
    }

    if (m>N){
        printf("Message is larger than N\n");
        return 1;
    }
    if ((strcmp(argv[1], "enc")!=0) && (strcmp(argv[1],"dec")!=0)){
        printf(" First argument must be 'enc' or 'dec'\n");
        return 1;
    }
    if (e<0 || d<0 || p<0 || q<0 || m<0 ){
        printf("Negative numbers are not allowed.\n");
        return 1;
    }
    if (is_prime(p)!=0 || is_prime(q)!=0){
        printf("p and q must be prime\n");
        return 1;
    } 
    if (gcd(e, phi(N))!=1){
        printf(" e is not coprime with phi(N)\n");
    } 
    if (e*(d%phi(N))!=1){
        printf("e * d mod phi(N) is not 1\n");
        return 1;
    }
    if (strcmp(argv[1], "enc")==0 ){
        printf("%lld\n", mod_pow(m, e, N));
    } else { 
        printf("%lld\n", mod_pow(m, d, N));
    }
return 0;
}

