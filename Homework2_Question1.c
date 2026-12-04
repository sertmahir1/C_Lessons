#include<stdio.h>
#include<stdlib.h>

int main(){
    int arr[5];
    int sum=0;
    float average;
    for(int i=1;i<=5;i++){//Kullanicidan dizi icin eleman aldik
            printf("Enter the %d.st element of the array:",i);
            scanf("%d",&arr[i]);
            sum+=arr[i];
    }
    printf("Flat Array is:\n");//Diziyi düz olacak şekilde ekrana yazdirdik.
    for(int i=1;i<=5;i++){
        printf("%d.St:%d\n",i,arr[i]);
    }
     printf("Reverse Sequence is:");//Diziyi ters olacal şekilde yazdırdık
     for(int i=5;i>=1;i--){
        printf("%d.St:%d\n",i,arr[i]);
     }
     printf("\nSum is:%d",sum);
     printf("\n");
     average=sum/5;
     printf("Average is:%.2f",average);
}
