#include<stdio.h>
#include<stdlib.h>

int sumForLoops(int n){
    int sum=0;
    for(int i=1;i<=n;i++){
        sum+=i;
    }
    return sum;
}

int sumRcursive(int n){
    if(n==1){
        return 1;
    }
    return n+sumRcursive(n-1);
}

int main(){
    int values[3] = {5, 10, 100};
    for(int i=1;i<=3;i++){
        int n=values[i];
        printf("n=%d forLoops=%d Recursive=%d ",n,sumForLoops(n),sumRcursive(n));
    }
    return 0;
}
