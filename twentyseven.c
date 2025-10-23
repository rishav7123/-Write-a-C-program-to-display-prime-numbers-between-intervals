// Write a C program to display prime numbers between intervals
#include<stdio.h>
int main(){
    int j, i, isprime;

    printf("Prime numbers between 1 and 1000 are: ");

    for (i = 2; i <= 1000; i++){
        isprime = 1;

        for (j = 2; j <= i/2; j++){
            if (i % j == 0){
                isprime = 0;
                break;
            }
        }
        if (isprime == 1){
            printf("%d\n ", i);
        }
    }
    return 0;
}