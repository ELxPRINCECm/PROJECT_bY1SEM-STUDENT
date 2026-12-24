#include <stdio.h>

int main(){
    int n, cube;

    printf("--Find Cube of a number--\n");

    printf("Enter Your number: ");
    scanf("%d", &n);

    cube = n * n * n;

    printf("Cube :%d" , cube );
    return 0;
}