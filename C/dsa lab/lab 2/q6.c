#include <stdio.h>
#include<string.h>
//adarsh kumar 21052808
int main() {
  char s1[100] = "India ", s2[] = "Patna";
  int length, j;

  
  length = 0;
  while (s1[length] != '\0') {
    ++length;
  }
  for(int i=0;i<length;i++){
    s1[i]=s1[2*i];
    s1[i]=' ';
  }

  int k;
  for (j = 0; s2[j] != '\0'; ++j, ++length) {
    s1[k] = s2[j];
    k=k+2;
  }

  
  s1[length + length] = '\0';

  printf("After concatenation:");
  puts(s1);

  return 0;
  //sir actually this isint working
  // i will correct this and write in the lab record.
}