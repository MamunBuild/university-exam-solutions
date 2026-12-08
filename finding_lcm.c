#include <stdio.h>


int LCM_using_BruteForce(int a, int b);
int findGCD(int a, int b);
int LCM_using_Euclidean(int a, int b);


int main (void) {

    int x, y;
    printf("Enter two number:\n");
    scanf("%d %d", &x, &y );

    printf("LCM using BruteForce: %d \n", LCM_using_BruteForce(x, y));
    printf("LCM using Euclidean: %d \n", LCM_using_Euclidean(x, y));
   
    
  return 0;

}


int LCM_using_BruteForce(int a, int b){

    int c;

    if(a>b){
        c = a;
    }
    else {
        c = b;
    } 


    while( 1 ) {

        if(c % a == 0 && c % b == 0){
            return c;
    }
    c++;
            }

}



int findGCD(int a, int b) {

    if (a < 0) a = -a;
    if (b < 0) b = -b;
    
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }

    return a;
}


int LCM_using_Euclidean(int a, int b) {

    if (a == 0 || b == 0){
        return 0;
    }

    return (a / findGCD(a, b)) * b;

}