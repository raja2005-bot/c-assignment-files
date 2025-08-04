#include<stdio.h>
int main(){
    int num;
    printf("Enter a number :");
    scanf("%d", &num);
    for(int i =0; i<=5; i++){
        printf("%d", i);
        if(num%2==0){
            printf("Even Number");
    }
        else{
            printf("Odd number");
    }
    printf("Printing number from 1 to 5: ");
    
    }
}