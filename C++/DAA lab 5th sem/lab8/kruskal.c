#include <stdio.h> 
#include <stdlib.h> 
  
int compare(const void* p1, const void* p2) 
{ 
	const int(*x)[3] = p1; 
	const int(*y)[3] = p2; 
  
	return (*x)[2] - (*y)[2]; 
} 

void make_set(int parent[], int rank[], int n) 
{ 
	for (int i = 0; i < n; i++) { 
		parent[i] = i; 
		rank[i] = 0; 
	} 
} 
  
int find_parent(int parent[], int component) 
{ 
	if (parent[component] == component) 
		return component; 
  
	return parent[component] = find_parent(parent, parent[component]); 
} 
void union_set(int u, int v, int parent[], int rank[], int n) 
{ 
	u = find_parent(parent, u); 
	v = find_parent(parent, v); 
  
	if (rank[u] < rank[v]) { 
		parent[u] = v; 
	} 
	else if (rank[u] > rank[v]) { 
		parent[v] = u; 
	} 
	else { 
		parent[v] = u; 
		rank[u]++; 
	} 
} 
  
void kruskal_algo(int n, int edge[n][3]) 
{ 
	qsort(edge, n, sizeof(edge[0]), compare); 
	int parent[n]; 
	int rank[n]; 
	make_set(parent, rank, n); 
	int min_cost = 0; 
	printf( "Following are the edges in the constructed MST\n"); 
	for (int i = 0; i < n; i++) { 
		int v1 = find_parent(parent, edge[i][0]); 
		int v2 = find_parent(parent, edge[i][1]); 
		int wt = edge[i][2]; 
		if (v1 != v2) { 
			union_set(v1, v2, parent, rank, n); 
			min_cost += wt; 
			printf("%d -- %d == %d\n", edge[i][0], 
				   edge[i][1], wt); 
		} 
	} 
  
	printf("Minimum Cost Spanning Tree: %d\n", min_cost); 
} 
  
int main() 
{ 
	int edge[14][3] = { { 0, 1, 4 }, 
                       { 1, 2, 8 }, 
                       { 2, 3, 7 }, 
                       { 3, 4, 9 }, 
                       { 4, 5, 10 },
											 {5,6,2},
											 {5,3,14},
											 {5,2,4},
											 {6,8,6},
											 {6,7,1},
											 {7,8,7},
											 {7,1,11},
											 {7,0,8},
											 {8,2,2} }; 
  
	kruskal_algo(14, edge); 
	return 0; 
}