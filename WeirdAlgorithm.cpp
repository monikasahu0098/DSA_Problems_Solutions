#include <iostream>
using namespace std;

int main(){
    long long n;
    cin>>n;
    long long ans;
    
    cout<<n<<" ";
    
    while(n>1){
        
        if(n%2==0){
            ans=n/2;
        }else{
            ans=n*3+1;
        }
        cout<<ans<<" ";
        n=ans;
    }
    return 0;
}