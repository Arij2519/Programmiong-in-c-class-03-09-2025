
#include<stdio.h>
int main(){
int num, factorial = 1;
printf("Enter a number To Find out its factorial:");
scanf("%d", &num);
if (num < 0){
    printf("Factorial cannot be Found out  since the number is negative"); 
}else{
    int i=1;
    while(i<=num){
        factorial *= i;
        i++;
    }
    

        printf("Factorial of %d is %d\n", num, factorial);
    

    
}
}