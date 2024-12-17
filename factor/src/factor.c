/*File: factor.c*/
/*Author: Eirini Spiliadi*/
/*This program describes how to factorize a number that is semiprime, which
 * means that this number is the product of two prime numbers.*/
#include <stdio.h>
#include <stdlib.h>  //This library is used for the atoll function.

// The following function is called: is_prime. This function checks if a number
// is prime, in other words, a number that can only be divided by itself and 1.
unsigned long long int is_prime(
    unsigned long long int
        x) {  // A number is given from the main function (from the user).
  unsigned long long int
      i;         // The variable i is used as a counter for the following loop.
  if (x <= 1) {  // If the number has the value 1,
    return 1;    // then it is not a prime number (exit code: 1)
  }
  for (i = 2; i < x;
       i++) {          // For any number that is smaller than the number given,
    if (x % i == 0) {  // if the counter divides the number given evenly,
      return 1;  // this means the number is not prime, because this number
                 // cannot be divided only by itself and 1 (exit code: 1)
    }
  }
  return 0;  // Otherwise the number is prime (exit code: 0)
}
// End of function: is_prime

// The following function is called: semiprime. This function checks if a number
// is semiprime, in other words if a number given is the product of two other
// prime numbers.
unsigned long long int semiprime(unsigned long long int x) {
  unsigned long long int
      i;  // The variable i represents a counter. This counter has the value 2.
  unsigned long long int result =
      0;  // The variable result represents one of the factors of the number
          // given from the main function.
  for (i = 2; i <= (x / 2);
       i++) {  // This counter has the value 2, because the counter cannot have
               // the value 0 (infinity) and the counter cannot also have the
               // value 1, because every number divided by 1 is equaled to
               // itself. In addition, the counter i must be smaller than x/2,
               // where the variable x is the number given from the main
               // function(from the user), and that is because the number 2 is
               // the smallest prime number.
    if (x % i == 0) {  // If the operation x mod i equals 0,
      result =
          x / i;  // then the variable result takes the value of x/i, in other
                  // words, one of the factors of the number given is found.
      if (is_prime(i) == 0 &&
          is_prime(result) ==
              0) {  // If result and i are the only two factors of the number
                    // given and they are both prime numbers,
        printf("Factors: %lld %lld\n", i,
               result);  // Then the factors are: result and i.
        return 0;        // Exit code: 0 (true)
      }
    }
  }
  return 1;  // Otherwise, the function should return the exit code: 1 (false,
             // because the factors are not prime numbers)
}

// End of function:semiprime

int main(int argc,
         char *argv[]) {  // The commands argc and argv are used in order to
                          // check how many numbers are provided by the user and
                          // to list this arguments, respectively.
  if (argc !=
      2) {  // The arguments that are provided from the user must be exactly
            // 2:the name of the program and the number for factorization
    printf("Usage: %s <semiprime>\n", argv[0]);
    return 1;  // Otherwise, the program should be terminated with the exit
               // code: 1
  }
  unsigned long long int x =
      atoll(argv[1]);  // The atoll function is used in this program in order to
                       // convert the command-line arguments from string to
                       //(unsigned) long long integers.
  semiprime(x);  // x is provided to the function.
  return 0;      // The program is terminated with the exit code: 0.
}
// End of program
