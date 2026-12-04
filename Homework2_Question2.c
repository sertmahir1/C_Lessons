#include<stdio.h>
#include<stdlib.h>
#include<math.h>
void mathFonction(double x){
        printf("%.2f: sqrt = %.2f, ceil = %.2f, floor = %.2f\n", x, sqrt(x), ceil(x), floor(x));
}
int main(){
    double numbers[4];
    for(int i=1;i<=4;i++){
        printf("Enter %d.St number:\n",i);
        scanf("%f",&numbers[i]);
    }
    for(int i=1;i<=4;i++){
        mathFonction(numbers[i]);
    }
    return 0;
}

