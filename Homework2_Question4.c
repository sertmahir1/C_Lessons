#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int RandomNote(void){
return rand()%101;
}
int main(){
    srand(time(NULL));
    int notes[10];
    int maxNote=-1;
    int passedCount=0;
    printf("Notes:\n");
    for(int i=1;i<=10;i++){
        printf("%d.Note:%d\n",i,notes[i]=RandomNote());
        if(notes[i]>maxNote){
        maxNote=notes[i];
        }
        if(notes[i]>=50){
            passedCount++;
        }

   }
   printf("Hight Note is:%d",maxNote);
   printf("\n");
   printf("Successful Note is:%d",passedCount);
   return 0;
}
