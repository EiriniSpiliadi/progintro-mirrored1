## **PROJECT'S TITLE:**
  HW1- Factor
## AUTHOR:
  Eirini Spiliadi
## TABLE OF CONTENTS:
  1. Overview
  2. Build
  3. Usage
  4. Demo
  5. Bibliography/References
### *1.OVERVIEW*
This program seeks to calculate the factors of a number. More specifically, this program is an attempt to calculate the factors of a **semiprime** number. A semiprime number is a number that has exactly two factors, both of which are prime numbers. A prime number is a number that can only be divided by itself and 1 without remainders. For more information, you can visit: https://progintro.github.io/assets/pdf/hw1.pdf

### *2.BUILD*
This program, apart from the library **stdio.h**, uses also the library **stdlib.h**, which is used for the program to be able to use the command **atoll**. In addition, in order to pass command-line arguments, it is important to define the main function with two arguments: argc and argv. More specifically:

-argc is an integer variable that stores the number of command-line arguments passed by the user including the name of the program, and

-argv is an array of character pointers listing all the arguments given from the user.

Moreover, the functions that were used in order to built this program are:

-the **is_prime function**, which checks if a number is prime, in other words, a number that can only be divided by itself and 1 without remainders

-the **semiprime function**, which checks if a number is semiprime, which means that this number is the product of exactly two primes.

 To sum up, it is imperative that we use the **if statement** in order for the program to terminate (if needed) with the respective exit code.

### *3.USAGE*
Τhe following command compiles the program into code:
```
linux14:/home/users/sdi2400184/hw1-EiriniSpiliadi/factor/src>gcc -O3 -Wall -Wextra -Werror -o factor factor.c -lm
linux14:/home/users/sdi2400184/hw1-EiriniSpiliadi/factor/src>./factor 
```
After using the second command, you need to also provide the program with two numbers. Otherwise, the following message will be printed:

Usage: ./factor <semiprime>

### *4.DEMO*
After compiling the program, you can run it.
```
 linux14:/home/users/sdi2400184/hw1-EiriniSpiliadi/factor/src>./factor
 Usage: ./factor <semiprime>
 linux14:/home/users/sdi2400184/hw1-EiriniSpiliadi/factor/src> echo $?
 1
 linux14:/home/users/sdi2400184/hw1-EiriniSpiliadi/factor/src> ./factor 93
 Factors: 3 31
 linux14:/home/users/sdi2400184/hw1-EiriniSpiliadi/factor/src> echo $?
 0
 linux14:/home/users/sdi2400184/hw1-EiriniSpiliadi/factor/src> ./factor 9827348119
 Factors: 613 16031563
 linux14:/home/users/sdi2400184/hw1-EiriniSpiliadi/factor/src>./factor 2524891914334062643
 Factors: 1175747593 2147477851
```
In addition, if you want to calculate the execution time of this program, you can do it by running the following command:
```
 linux14:/home/users/sdi2400184/hw1-EiriniSpiliadi/factor/src> time ./factor 2524891914334062643
 Factors: 1175747593 2147477851
 32.236u 0.003s 0:32.24 99.9%    0+0k 0+0io 0pf+0w
```

### *5.BIBLIOGRAPHY/REFERENCES*

-https://progintro.github.io/assets/pdf/hw1.pdf

-https://www.geeksforgeeks.org/what-is-readme-md-file/?source=post_page-----8aad4e4e2a15--------------------------------

-https://www.geeksforgeeks.org/command-line-arguments-in-c-cpp/

-https://en.wikipedia.org/wiki/Semiprime

-https://en.wikipedia.org/wiki/Prime_number

-https://thirdspacelearning.com/us/blog/what-is-a-prime-number/#:~:text=What%20is%20a%20prime%20number%20in%20math%3F,%2C%2083%2C%2089%2C%2097.

-https://www.geeksforgeeks.org/check-whether-number-semiprime-not/

-https://www.ibm.com/docs/en/i/7.5?topic=extensions-standard-c-library-functions-table-by-name



 
