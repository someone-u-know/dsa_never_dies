//#include <bits/stdc++.h> 
#include<vector>
#include<iostream>
using namespace std;


 int first_occ( vector<int>& arr, int n, int k){
        int e=n-1;
        int s=0;
        int mid =  s+(e-s)/2;
        int ans=-1;
        while( s<=e){
            if(arr[mid]==k){
                ans=mid;
                e=mid-1;
            }
            else if(arr[mid]>k){
                e=mid-1;
            }
            else(arr[mid]<k){
                s=mid+1;
            }
            mid = s+ (e-s)/2;
            
        }
        return ans;
    }
  int last_occ( vector<int>& arr, int n, int k){
        int e=n-1;
        int s=0;
        int mid =(e+s)/2;
        int ans=-1;
        while( s<=e){
            if(arr[mid]==k){
                ans=mid;
                s=mid+1;
            }
            else if(arr[mid]>k){
                e=mid-1;
            }
            else{
                s=mid+1;
            }
            mid = s+ (e-s)/2;
            
        }
        return ans;
  }
pair<int, int> firstAndLastPosition(vector<int>& arr, int n, int k)
{
   
    pair < int , int> p;
    p.first = first_occ(arr, n , k);
    p.second = last_occ(arr, n ,k);
    return p;
    
}
int main(){

}

