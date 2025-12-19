#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main(){
    long long n;
    cin>>n;
    vector<long long >arr(n-1);
    for(int i=0;i<n-1;i++){
        cin>>arr[i];
        
    }
    sort(arr.begin(),arr.end());
   
    for(int i=0;i<n-1;i++){
        if(arr[i] !=i+1){
           cout<<i+1 ;
           return 0;
        }
    }
    cout<<n;
    
    
    return 0;
}