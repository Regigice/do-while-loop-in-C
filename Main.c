#include <stdio.h>
#include <stdlib.h>


int main(){

float grade = 0;
float scoreEntered = 0;
float numberOfTests =0;
float average = 0;


printf("press 0 when complete. \n");
do{

   printf("tests:%.0f     average: %.2f \n", numberOfTests, average);

   printf("\n Enter test score:");

   scanf("%d", &scoreEntered);
   grade += scoreEntered;
   numberOfTests++;
   average = grade / numberOfTests;
}while(scoreEntered != 0);



return 0;

}
