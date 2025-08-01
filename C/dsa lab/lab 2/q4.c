#include <stdio.h>
//adarsh kumar 21052808

struct Distance {
float km;
float m;
} d1, d2, result;

int main() {
   
   printf("Enter 1st distance\n");
   printf("Enter km: ");
   scanf("%f", &d1.km);
   printf("Enter meter: ");
   scanf("%f", &d1.m);
 
   
   printf("\nEnter 2nd distance\n");
   printf("Enter km: ");
   scanf("%f", &d2.km);
   printf("Enter meter: ");
   scanf("%f", &d2.m);
   
   // adding distances
   result.km = d1.km + d2.km;
   result.m = d1.m + d2.m;

   // convert inches to feet if greater than 12
   while (result.m >= 1000) {
      result.m = result.m - 1000;
      result.km++;
   }
   printf("\nSum of distances = %f km,%f m", result.km, result.m);
   return 0;
}