#include <iostream>

using namespace std;

int main(){
    string s;
    cin>>s;
    
    int Max=1;
    int count=1;
    
    for(int i=1;i<s.size();i++){
        if(s[i]==s[i-1]){
            count++;
        }else{
            count=1;
        }
        Max=max(Max,count);
    }
    cout<<Max<<endl;
    return 0;
}
