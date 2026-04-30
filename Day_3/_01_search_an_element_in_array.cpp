#include<bits/stdc++.h>
using namespace std;

int main() {
int n,x;
cin>> n >> x;

vector<int> arr (n);
for(int i=0; i<n; i++){
cin>> arr[i];
}

int flag=0;
for(int i=0; i<n; i++)
if (arr[i] == x){
    cout<< "Yes" << endl;
    flag = 1;
    break;
}

if(flag == 0)
cout<< "No" << endl;
}
