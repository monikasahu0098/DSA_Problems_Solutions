#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin>>s;
    int n=s.size();
    
    int sum=0;
    
    int i=0;
    while(i<n){
        if(isdigit(s[i])){
            sum=sum+(s[i]-'0');
        }
        i++;
    }
    cout<<sum<<endl;
    return 0;
    
}