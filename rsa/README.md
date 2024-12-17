## PROJECT'S TITLE:
  HW1-RSA (Rivest-Shamir-Adleman) Algorithm
## AUTHOR:
  Eirini Spiliadi
## TABLE OF CONTENTS:
  1. Overview
  2. Build
  3. Usage
  4. Demo
  5. Bibliography/References

### *1. OVERVIEW*
This program is an attempt to implement the RSA (Rivest-Shamir-Adleman) algorithm. This algorithm is well known around the field of cryptography and it is used to encrypt and decrypt any message. More specifically, a message can be **encrypted** based on the function: encrypt(m) = m^e mod N (=c) and this message can be decrypted with the function decrypt(c) = c^d mod N, respectively, where the variable m represents the message, the variables e, d, p, q, represent "the hidden secret" behind this message, the variable c reprecents the encrypted message and the variable N represents the product of p and q (p*q). For more information, you can visit: https://progintro.github.io/assets/pdf/hw1.pdf

### *2.BUILD*
This program, apart from the library stdio.h, uses also the library **stdlib.h**, which is used for the program to be able to use the command atoll. This command is used to convert a string passed as an argument (which is given from the user) into a long long integer number. Another library that is also used is **string.h**, which is used for the program to be able to use the command **strcmp**. This is a built-in library function that is used for string comparison. In addition, in order to pass command-line arguments, it is important to define the main function with two arguments: argc and argv. More specifically:

-argc is an integer variable that stores the number of command-line arguments passed by the user including the name of the program, and

-argv is an array of character pointers listing all the arguments given from the user.

Moreover, the functions that were used in order to built this program are:

-the **gcd function**, which used in order to calculate the greatest common divisor of two numbers and return this result in the main function 

-the **is_prime function**, which checks if a number is prime, in other words, a number that can only be divided by itself and 1 without remainders

-the **mod_pow function**, describes an operation involving two numbers: the base and the exponent or power, performed over a modulus, and it is called: Modular Exponentiation.

In order to built the program, we also need to check if **scanf** was succcessful. To sum up, it is imperative that we use the if statement in order for the program to terminate (if needed) with the respective exit code.

### *3.USAGE*
Τhe following command compiles the program into code:
```
linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/rsa/src>gcc -O3 -Wall -Wextra -Werror -pedantic -o rsa rsa.c 
linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/rsa/src>./rsa 
```
After using the second command, you need to also provide the program with an operation (encryption or decryption) and four numbers. Otherwise, the following message will be printed:

Usage: ./rsa enc|dec <exp_exp> <priv_exp> <prime1> <prime2>


### *4.DEMO*
After compiling the program, you can run it.
```
 linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/rsa/src>./rsa
 Usage: ./rsa enc|dec <exp_exp> <priv_exp> <prime1> <prime2>
 linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/rsa/src>echo $?
 1
 linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/rsa/src> ./rsa pop 1 2 3 4
 First argument must be 'enc' or 'dec'
 linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/rsa/src> echo $?
 1
 linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/rsa/src> ./rsa enc 1 2-3 4
 Negative numbers are not allowed
 linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/rsa/src> echo $?
 1
 linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/rsa/src> ./rsa enc 1 2 3 4
 p and q must be prime
 linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/rsa/src> echo $?
 1
 linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/rsa/src> ./rsa enc 3 6 17 19
 e is not coprime with phi(N)
 linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/rsa/src> echo $?
 1
 linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/rsa/src> ./rsa enc 5 6 17 19
 e * d mod phi(N) is not 1
 linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/rsa/src> echo $?
 1
 linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/rsa/src> echo 500 | ./rsa enc 5 173 17 19
 Message is larger than N
 linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/rsa/src> echo $?
 1
 linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/rsa/src> echo-42 | ./rsa enc 5 173 17 19
 Negative numbers are not allowed
 linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/rsa/src> echo $?
 1
 linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/rsa/src> echo 42 | ./rsa enc 5 173 17 19
 264
 linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/rsa/src> echo 42 | ./rsa enc 17 26153 131 229
 27187
 linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/rsa/src> echo 27187 | ./rsa dec 257 257 173 193
 5343
 linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/rsa/src> echo 27187 | ./rsa dec 17 26153 131 229
 42
 linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/rsa/src> echo 117 | ./rsa enc 17 26153 131 229 | ./rsa dec 17 26153 131 229
 117
 linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/rsa/src> echo 43434343 | ./rsa enc 65537 2278459553 62971 38609 |./rsa dec 65537 2278459553 62971 38609
 43434343
 linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/rsa/src> echo 42 | ./rsa enc 65537 2278459553 62971 38609 > enc_msg
 linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/rsa/src> cat enc_msg
 741088023
```

In addition, if you want to calculate the execution time of this program, you can do it by running the following command:

```
 linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/rsa/src> time ./rsa dec 65537 2278459553 62971 38609 < enc_msg
 42
 0.006u 0.000s 0:00.00 0.0%      0+0k 0+0io 0pf+0w
```

### *5.BIBLIOGRAPHY/REFERENCES*

-https://progintro.github.io/assets/pdf/hw1.pdf

-https://www.geeksforgeeks.org/what-is-readme-md-file/?source=post_page-----8aad4e4e2a15--------------------------------

-https://www.geeksforgeeks.org/modular-exponentiation-power-in-modular-arithmetic/

-https://www.geeksforgeeks.org/eulers-totient-function/

-https://math.libretexts.org/Courses/SUNY_Schenectady_County_Community_College/Discrete_Structures/08%3A_Topics_in_Number_Theory/8.01%3A_The_Greatest_Common_Divisor

-https://www.geeksforgeeks.org/command-line-arguments-in-c-cpp/

-https://www.geeksforgeeks.org/strcmp-in-c/

-https://thirdspacelearning.com/us/blog/what-is-a-prime-number/#:~:text=What%20is%20a%20prime%20number%20in%20math%3F,%2C%2083%2C%2089%2C%2097.

-https://en.wikipedia.org/wiki/Modular_exponentiation

-https://en.wikipedia.org/wiki/Exponentiation

-https://en.wikipedia.org/wiki/Euler%27s_totient_function

-https://rsa-calculator.netlify.app/

-https://en.wikipedia.org/wiki/Exponentiation_by_squaring

