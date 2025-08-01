#include<stdio.h>
#include<stdlib.h>

void main()
{
    int n;
    int c=0, d=0;
    double cpu_time_used;
    double cpu_time_used1;

    int choice = 0;
    printf("Enter the size of the aay : ");
    scanf("%d", &n);
    int a[n];
    printf("MENU\n");
    printf("1:Quit\n\n");
    printf("2:n Random numbers=&gt;aay\n");
    printf("3:Display the aay\n");
    printf("4:Sort the aay in Ascending Order by using Insertion Sort Algorithm\n");
    printf("5:Sort the aay in Descending Order by using any sorting algorithm\n");
    printf("6:Time Complexity to sort ascending of random data\n");
    printf("7:Time Complexity to sort ascending of data already sorted in descending order\n");
    printf("8:Time Complexity to sort ascending of data for all Cases (Data Ascending, Data in Descending &amp; Random Data) in Tabular form for values n=5000 to 50000, step=5000\n\n");
    while (choice <= 8)
    {

        printf("Enter your choice : ");
        scanf("%d", &choice);
        if (choice == 1)
        {
            printf("Quit");
            break;
        }
        else if (choice == 2)
        {
            for (int i = 0; i < n; i++)
            {
                a[i] = rand() % n;
            }
        }
        else if (choice == 3)
        {
            for (int i = 0; i < n; i++)
            {
                printf("%d", a[i]);
            }
        }
        else if (choice == 4) // sort in ascending
        {
            for (int i = 1; i < n; ++i)
            {
                int key = a[i];
                int j = i - 1;
                while (j >= 0 && a[j] > key)
                {
                    a[j + 1] = a[j];
                    j = j - 1;
                }
                a[j + 1] = key;
            }
        }
        else if (choice == 5)
        { // reverse that list
            int start =0;
            int end= n-1; 
            while (start < end) {
        // Swap elements at start and end indexes
                int temp = a[start];    
                a[start] = a[end];
                a[end] = temp;
        
        // Move indices towards each other
                start++;
                end--;
            }
        }
        else if (choice == 6)
        {
            
            for (int i = 1; i < n; ++i)
            {
                int key = a[i];
                int j = i - 1;
                while (j >= 0 && a[j] > key)
                {
                    a[j + 1] = a[j];
                    j = j - 1;
                    c++;
                }
                c++;  
                a[j + 1] = key;
            }
            printf("%d",c);
            
        }
        else if (choice == 7) // sort in descending and check worst complexity
        {
            int temp;
            for (int i = 0; i < n; i++)
            {
                for (int j = i + 1; j < n; j++)
                {
                    if (a[i] < a[j])
                    {
                        temp = a[i];
                        a[i] = a[j];
                        a[j] = temp;
                    }
                }
            }
            
            
            for (int i = 1; i < n; ++i)
            {
                int key = a[i];
                int j = i - 1;

                while (j >= 0 && a[j] > key)
                {
                    a[j + 1] = a[j];
                    j = j - 1;
                    d++;
                }
                a[j + 1] = key;
                d++;
            }
            printf("%d",d);
            
        }
        else if (choice == 8)
        {
            printf("value of n : %d\n", n);
            printf("best case frequency count : %d\n", c);
            printf("worst case frequency count : %d\n", d);
        }
    }
}