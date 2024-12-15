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
This program is an attempt to implement the RSA (Rivest-Shamir-Adleman) algorithm. This algorithm is well known around the field of cryptography and it is used to encrypt and decrypt any message. More specifically, a message can be **encrypted** based on the function: encrypt(m) = m^e mod N (=c) and this message can be decrypted with the function decrypt(c) = c^d mod N, respectively, where the variable m represents the message, the variables e, d, p, q, represent "the hidden secret" behind this message, the variable c reprecents the encrypted message and the variable N represents the product of p and q (p*q).

### *2.BUILD*
This program, apart from the library stdio.h, uses also the library stdlib.h, which is used for the program to be able to use the command atoll. This command is used to convert a string passed as an argument (which is given from the user) into a long long integer number. In addition, in order to pass command-line arguments, it is important to define the main function with two arguments: argc and argv. More specifically:

-argc is an integer variable that stores the number of command-line arguments passed by the user including the name of the program, and

-argv is an array of character pointers listing all the arguments given from the user.

Moreover, in this program, the **gcd function** is used in order to calculate the greatest common divisor of two numbers and return this result in the main function.
