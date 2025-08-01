#include <stdio.h>

int main() {
    int num1, num2;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    while (1) {
        printf("\nChoose an algorithm to find the GCD:\n");
        printf("1. Euclid's \n");
        printf("2. Consecutive Integer Checking Algorithm\n");
        printf("3. Middle School Procedure\n");
        printf("4. Exit\n");
        printf("Your choice: ");
        int c;
        scanf("%d", &c);
		if (c==1){
			int loopCount = 0;
                while (num2 > 0) {
                    int temp = num1 % num2;
                    num1 = num2;
                    num2 = temp;
                    loopCount++;
                }
                printf("GCD using Euclid's Algorithm: %d\n", num1);
                printf("Time/Frequency of loop: %d\n", loopCount);
                break;

		}
		if (c==2){
			int gcd = (num1 > num2) ? num2 : num1;
                int loopCount = 0;
                while (1) {
                    loopCount++;
                    if (num1 % gcd == 0 && num2 % gcd == 0) {
                        break;
                    }
                    gcd--;
                }
                printf("GCD using Consecutive Integer Checking Algorithm: %d\n", gcd);
                printf("Time/Frequency of loop: %d\n", loopCount);
                break;

		}
		if (c==3){
			int gcd = 1;
                int loopCount = 0;
                for (int i = 2; i <= num1 && i <= num2; i++) {
                    while (1) {
                        loopCount++;
                        if (num1 % i == 0 && num2 % i == 0) {
                            gcd *= i;
                            num1 /= i;
                            num2 /= i;
                        } else {
                            break;
                        }
                    }
                }
                printf("GCD using Middle School Procedure: %d\n", gcd);
                printf("Time/Frequency of loop: %d\n", loopCount);
                break;

		}
		if (c==4){
			printf("Exiting...\n");
                return 0;
		}
		else{
			printf("Invalid choice\n");
                break;

		}

        
    }

    return 0;
}
