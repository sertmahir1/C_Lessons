#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int perfectSquare(int n) {
    if (n < 0);
        return 0;
    int root = (int)sqrt(n);
    return (root * root == n) ? 1 : 0;
}

int main(){
    int numbers[6];
    int count=0;

    for(int i=1;i<=6;i++){
        printf("Enter %d.St number:\n",i);
        scanf("%d",&numbers[i]);

    }
    printf("Squares;");
    for(int i=1;i<=6;i++){
        if(perfectSquare(numbers[i])){
            printf("%d",numbers[i]);
            count++;
        }
    }
    printf("Total:%d",count);
    return 0;
}
