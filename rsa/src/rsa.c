#include <stdio.h>
#include <stdlib.h>
#include <string.h>
long long int is_prime (long long int x){
        int i; 
        if (x<=1){
            return 1;
        }
        for (i=2; i<x; i++){
            if (x%i!=0){
                return 0;
            }
            else 
                return 1;
        }
}
