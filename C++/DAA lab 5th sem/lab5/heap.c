#include<stdio.h>
#include<math.h>
#include<stdlib.h>
#include<string.h>
void swap(int* a, int* b)
{

	int temp = *a;
	*a = *b;
	*b = temp;
}
void heapify(int arr[], int N, int i)
{
	
	int largest = i;

	
	int left = 2 * i + 1;

	int right = 2 * i + 2;

	// If left child is larger than root
	if (left < N && arr[left] > arr[largest])

		largest = left;

	// If right child is larger than largest
	if (right < N && arr[right] > arr[largest])

		largest = right;

	// Swap and continue heapifying
	// if root is not largest
	if (largest != i) {

		swap(&arr[i], &arr[largest]);
		heapify(arr, N, largest);
	}
}
void heap_sort(int arr[], int N)
{

	// Build max heap
	for (int i = N / 2 - 1; i >= 0; i--)

		heapify(arr, N, i);

	// Heap sort
	for (int i = N - 1; i >= 0; i--) {

		swap(&arr[0], &arr[i]);

		// Heapify root element
		// to get highest element at
		// root again
		heapify(arr, i, 0);
	}
}



int main(){
   
   int n;
   int arr[5];
   int num;
   while(num!=0){
    printf("0 for quit");
   printf("1 for n random no. array");
   printf("2. for display array ");
   printf("3. sort array usingh heapsort");
   printf("4.Sort the Array in Descending Order by using any algorithm");
   printf("5. Time Complexity to sort ascending of random data");
   printf("6. Time Complexity to sort ascending of data already sorted in ascending order");
   printf("7. Time Complexity to sort ascending of data already sorted in descending order");

   printf("8. Time Complexity to sort ascending all Cases (Data Ascending, Data in Descending &amp; Random Data) in Tabular form for values n=5000 to 50000, step=5000");
   printf("9. Extract largest element");
   printf("10. Replace value at a node with new value");
   printf("11. Insert a new element");
   printf("12. Delete an element");
   printf("enter value");
   scanf("%d",&num);

    
    if(num==1){
        printf("enter the sizeof array");
        int n;
        scanf("%d",&n);
        int arr[n];
        for(int i=0;i<n;i++){
          arr[i]= rand()%10;
        }
    }
    if(num==2){
        for(int i=0;i<n;i++){
            printf("%d\t" ,arr[i]);
        }

    }
    if(num==3){
        heap_sort( &arr[n],n);
    }

   }
   
        

    

   


}