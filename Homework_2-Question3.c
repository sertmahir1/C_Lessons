#include <stdio.h>
#include <stdlib.h>

double Fahrenheit(double celcilus);

int main(){
int temps[5]={45,35,34,22,16};
double total=0.0;
for(int i=1;i<=4;i++){
    double f=Fahrenheit(temps[i]);
    total+=f;
    printf("%d.Day: %d C=%.1f F\n",i,temps[i],f);
}
printf("Average is:%.2f F\n",total/5.0);
return 0;
}
double Fahrenheit(double celcilus){
return celcilus*9.0/5.0+32.0;//Fahrenayta cevirmek için lazým olan matematik fonksiyonu
}
