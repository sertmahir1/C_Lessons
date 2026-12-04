#include <stdio.h>
#include <stdlib.h>

int sumDigit(int n);

int main(){
    int numbers[4] = {123, 4729, 56, 9};
    for(int i=1;i<=4;i++){
        printf("Sum of the %d.St digit:%d\n",i,numbers[i],sumDigit(numbers[i]));
    }
    return 0;
}
int sumDigit(int n){
if(n<10){
    return n;
}
return (n%10+sumDigit(n/10));

}
