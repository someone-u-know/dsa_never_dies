#include <stdio.h>
#include <stdlib.h>

#define MAX_TREE_HT 100

struct MinHeapNode {
	char data;
	unsigned freq;
	struct MinHeapNode *left, *right;
};
struct MinHeap {
	unsigned size;
	unsigned capacity;
	struct MinHeapNode** array;
};
struct MinHeapNode* newnode(char data, unsigned freq)
{
	struct MinHeapNode* temp = (struct MinHeapNode*)malloc(sizeof(struct MinHeapNode));
	temp->left = temp->right = NULL;
	temp->data = data;
	temp->freq = freq;
	return temp;
}
struct MinHeap* createMin(unsigned capacity)
{
	struct MinHeap* MinHeap
		= (struct MinHeap*)malloc(sizeof(struct MinHeap));
	MinHeap->size = 0;
	MinHeap->capacity = capacity;
	MinHeap->array = (struct MinHeapNode**)malloc(MinHeap->capacity*sizeof(struct MinHeapNode*));
	return MinHeap;
}
void swap(struct MinHeapNode** a,struct MinHeapNode** b)
{
	struct MinHeapNode* t = *a;
	*a = *b;
	*b = t;
}
void minheapify(struct MinHeap* MinHeap, int idx)
{
	int smallest = idx;
	int left = 2 * idx + 1;
	int right = 2 * idx + 2;
	if (left < MinHeap->size && MinHeap->array[left]->freq < MinHeap->array[smallest]->freq)
		smallest = left;
	if (right < MinHeap-> size && MinHeap->array[right]->freq < MinHeap->array[smallest]->freq)
		smallest = right;
	if (smallest != idx) {
		swap(&MinHeap->array[smallest],&MinHeap->array[idx]);
		minheapify(MinHeap, smallest);
	}
}
int issizeone(struct MinHeap* MinHeap)
{
	return (MinHeap->size == 1);
}
struct MinHeapNode* extractmin(struct MinHeap* MinHeap)
{
	struct MinHeapNode* temp = MinHeap->array[0];
	MinHeap->array[0] = MinHeap->array[MinHeap->size - 1];
	--MinHeap->size;
	minheapify(MinHeap, 0);
	return temp;
}
void insertinmin(struct MinHeap* MinHeap,struct MinHeapNode* MinHeapNode)
{
	++MinHeap->size;
	int i = MinHeap->size - 1;
	while (i && MinHeapNode->freq < MinHeap->array[(i - 1) / 2]->freq) {
		MinHeap->array[i] = MinHeap->array[(i - 1) / 2];
		i = (i - 1) / 2;
	}
	MinHeap->array[i] = MinHeapNode;
}
void buildmin(struct MinHeap* MinHeap)
{
	int n = MinHeap->size - 1;
	int i;
	for (i = (n - 1) / 2; i >= 0; --i)
		minheapify(MinHeap, i);
}
void printa(int arr[], int n)
{
	int i;
	for (i = 0; i < n; ++i)
		printf("%d", arr[i]);
	printf("\n");
}
int isleaf(struct MinHeapNode* root)
{
	return !(root->left) && !(root->right);
}
struct MinHeap* createAndbuildmin(char data[],int freq[], int size)
{
	struct MinHeap* MinHeap = createMin(size);
	for (int i = 0; i < size; ++i)
		MinHeap->array[i] = newnode(data[i], freq[i]);
	MinHeap->size = size;
	buildmin(MinHeap);
	return MinHeap;
}
struct MinHeapNode* buildhufftree(char data[],int freq[], int size)
{
	struct MinHeapNode *left, *right, *top;
	struct MinHeap* MinHeap
		= createAndbuildmin(data, freq, size);
	while (!issizeone(MinHeap)) {
		left = extractmin(MinHeap);
		right = extractmin(MinHeap);
		top = newnode('$', left->freq + right->freq);
		top->left = left;
		top->right = right;
		insertinmin(MinHeap, top);
	}
	return extractmin(MinHeap);
}
void printcode(struct MinHeapNode* root, int arr[],int top)
{
	if (root->left) {
		arr[top] = 0;
		printcode(root->left, arr, top + 1);
	}
	if (root->right) {
		arr[top] = 1;
		printcode(root->right, arr, top + 1);
	}
	if (isleaf(root)) {

		printf("%c: ", root->data);
		printa(arr, top);
	}
}
void huffmancodes(char data[], int freq[], int size)
{
	struct MinHeapNode* root = buildhufftree(data, freq, size);
	int arr[MAX_TREE_HT], top = 0;

	printcode(root, arr, top);
}
int main()
{
	int size;
	printf("Please enter the number of variables you want = ");
	scanf("%d",&size);
	char arr[size];
	int freq[size];
	for (int i=0;i<size;i++)
	{
		printf("Please enter the variable/character and it's frequency = ");
		scanf(" %c",&arr[i]);
		scanf("%d",&freq[i]);
	}
	huffmancodes(arr, freq, size);

	return 0;
}

