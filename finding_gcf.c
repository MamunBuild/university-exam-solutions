#include <stdio.h>



int findGCF_BruteForce(int a, int b);
int findGCF_Euclidean(int a, int b);


int main(void)
{
    int x,y;
    int gcf;
    printf("Enter two Number:\n");
    scanf("%d %d", &x, &y);

    printf("Brute Force GCF: %d\n", findGCF_BruteForce(x, y));

    printf("Euclidean GCF: %d\n", findGCF_Euclidean(x, y));
    

    
    return 0;

}


int findGCF_BruteForce(int a, int b){

    int i = 1;
    int j = 0;

    while ( i <= a && i <= b) {
        if (a % i == 0 && b % i == 0){
            j = i;
            
        }
        i++;
    }
       return j;

}


int findGCF_Euclidean(int a, int b){

    while (b != 0){
        int temp = b;
        b = a % b;
        a = temp;
    }
printf("Blue Sky\n");
    return a;
}
