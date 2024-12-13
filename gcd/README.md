## **PROJECT'S TITLE:**
  HW1-The greatest common divisor (gcd)
## AUTHOR:
  Eirini Spiliadi
## TABLE OF CONTENTS:
  1. Overview
  2. Build
  3. Usage
  4. Demo
### *1.OVERVIEW*
This project seeks to calculate the greatest common divisor of two numbers. More specifically, the greatest common divisor of two numbers, for example a and b, is the largest natural number that divides both a and b. The greatest common divisor of a and b is denoted by gcd(a,b).  
For more information, you can visit: https://progintro.github.io/assets/pdf/hw1.pdf
### *2. BUILD*
This program, apart from the library **stdio.h**, uses also the library **stdlib.h**, which is used for the program to be able to use the command **atoll**. This command is used to convert a stricg passed as an argument (which is given from the user) into a long long integer number. In addition, in order to pass command-line arguments, it is important to define the main function with two arguments: **argc** and **argv**. More specifically:

-**argc** is an integer variable that stores the number of command-line arguments passed by the user including the name of the program, and

-**argv** is an array of character pointers listing all the arguments given from the user.

Moreover, in this program, the **gcd function** is used retrospectively in order to calculate **the greatest divisor of two numbers** and return this result in the main function. To sum up, in order to built the program, we need to use the **if statement** in order for the program to terminate (if needed) with the respective exit code. 





