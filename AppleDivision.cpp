#include <iostream>
#include<climits>
#include <algorithm>
#include <vector>
using namespace std;

int main(){
    int n;
    cin>>n;
    long long sum=0;
    
    vector<long long>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
        sum+=v[i];
    }
    long long ans=LLONG_MAX;
    
    for(int m=0;m<(1<<n);m++){     //ye loop dikhata hai kitne no. of ways hain 
                                    //group 1 me apple rakhne ke(2^n);
        long long sum1=0;
        for(int i=0;i<n;i++){      
            if(m & (1<<i)){         //iska ans yadi 1 aaya to group1 me otherwise 
                                    //group2 me;
                sum1+=v[i];
            }
        }
        long long sum2=sum-sum1;
        ans=min(ans,llabs(sum1-sum2));  //aapko climits ka use karna padega
    }
    cout<<ans<<endl;
    return 0;
    
}