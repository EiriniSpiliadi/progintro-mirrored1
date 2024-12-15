## **PROJECT'S TITLE:**
  HW1-The greatest common divisor (gcd)
## AUTHOR:
  Eirini Spiliadi
## TABLE OF CONTENTS:
  1. Overview
  2. Build
  3. Usage
  4. Demo
  5. Bibliography/References
### *1.OVERVIEW*
This project seeks to calculate the greatest common divisor of two numbers. More specifically, the greatest common divisor of two numbers, for example a and b, is the largest natural number that divides both a and b. The greatest common divisor of a and b is denoted by gcd(a,b).  
For more information, you can visit: https://progintro.github.io/assets/pdf/hw1.pdf
### *2. BUILD*
This program, apart from the library **stdio.h**, uses also the library **stdlib.h**, which is used for the program to be able to use the command **atoll**. This command is used to convert a string passed as an argument (which is given from the user) into a long long integer number. In addition, in order to pass command-line arguments, it is important to define the main function with two arguments: **argc** and **argv**. More specifically:

-**argc** is an integer variable that stores the number of command-line arguments passed by the user including the name of the program, and

-**argv** is an array of character pointers listing all the arguments given from the user.

Moreover, in this program, the **gcd function** is used retrospectively in order to calculate **the greatest common divisor of two numbers** and return this result in the main function. To sum up, in order to built the program, we need to use the **if statement** in order for the program to terminate (if needed) with the respective exit code. 

### *3. USAGE*
Τhe following command compiles the program into code:
```
linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/gcd/src> gcc-O3-Wall-Wextra-Werror-pedantic-o gcd gcd.c 
linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/gcd/src> ./gcd 
```
After using the second command, you need to also provide the program with two numbers. Otherwise, the following message will be printed:

Usage: ./gcd < num1 > < num2 >

### *4. DEMO*
After compiling the program, you can run it. 
```
linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/gcd/src>./gcd
Usage: ./gcd <num1> <num2>
linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/gcd/src>echo $?
1
linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/gcd/src>./gcd 1
 Usage: ./gcd <num1> <num2>
linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/gcd/src>./gcd 18 42
gcd(18, 42) = 6
linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/gcd/src>./gcd 42 18
gcd(42, 18) = 6
linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/gcd/src>./gcd-42 18
gcd(-42, 18) = 6
linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/gcd/src>./gcd 982451653 776531401
gcd(982451653, 776531401) = 1
linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/gcd/src>./gcd 78423360000000000 35241600000000000
gcd(78423360000000000, 35241600000000000) = 960000000000
linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/gcd/src>./gcd 68719476736 84767329979727872
gcd(68719476736, 84767329979727872) = 68719476736
linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/gcd/src>echo $?
0
```
In addition, if you want to calculate the execution time of this program, you can do it by running the following command:
```
linux28:/home/users/sdi2400184/hw1-EiriniSpiliadi/gcd/src>time ./gcd 1000000000000000000 999999999999999999
gcd(1000000000000000000, 999999999999999999)= 1
0.001u 0.001s 0:00.00 0.0%      0+0k 0+0io 0pf+0w
```
### *5. BIBLIOGRAPHY/REFERENCES*
- https://progintro.github.io/assets/pdf/hw1.pdf

- https://www.geeksforgeeks.org/command-line-arguments-in-c-cpp/

- https://www.geeksforgeeks.org/what-is-readme-md-file/?source=post_page-----8aad4e4e2a15--------------------------------#contents-of-readme-file

- https://math.libretexts.org/Courses/SUNY_Schenectady_County_Community_College/Discrete_Structures/08%3A_Topics_in_Number_Theory/8.01%3A_The_Greatest_Common_Divisor

- https://www.geogebra.org/m/ztbesvsd

- https://en.wikipedia.org/wiki/Euclidean_algorithm


