#include <bits/stdc++.h>
using namespace std;

    int linearsearch(vector<int> arr,int x){
    int n= arr.size();
    for(int i=0;i<n;i++)
    {
        if(x == arr[i]){
            return i;
        }
    }

    
    return -1;
}
    int main(){
    
    int n,x;
    cin>> n >> x;
    vector<int> arr(n);
 
     for(int i=0 ; i<n ;i++ ){
    cin>> arr[i];
     }
     cout<< linearsearch (arr,x);
     return 0;
    }

    