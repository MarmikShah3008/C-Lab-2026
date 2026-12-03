#include <stdio.h>
int main(){

    int a[10], positive = 0, negative = 0, zero = 0;

    printf("Enter 10 integers:\n");

    for(int i = 0; i < 10; i++){
        scanf("%d", &a[i]);
    }

    for(int i = 0; i < 10; i++){
        if(a[i] > 0){
            positive++;
        }
        else if(a[i] < 0){
            negative++;
        }
        else{
            zero++;
        }
    }

    printf("Total positive numbers = %d\n", positive);
    printf("Total negative numbers = %d\n", negative);
    printf("Total zeros = %d\n", zero);

    return 0;
}