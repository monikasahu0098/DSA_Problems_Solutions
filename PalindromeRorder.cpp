#include <iostream>
#include<algorithm>
#include <vector>
using namespace std;

int main(){
    string s;
    cin>>s;
    
    vector<int>freq(26,0);
    for(char ch:s){
        freq[ch-'A']++;
    }
    
    int oddCount=0;
    int oddIndex=-1;
    
    for(int i=0;i<26;i++){
        if(freq[i]%2 !=0){
            oddCount++;
            oddIndex=i;
        }
    }
    if(oddCount>1){
        cout<<"NO SOLUTION"<<endl;
        return 0;
    }
    string half="",mid="";
    
    for(int i=0;i<26;i++){
        half.append(freq[i]/2,char('A'+i));
    }
    if(oddIndex!=-1){
        mid+=char('A'+oddIndex);
    }
    
    string rev=half;
    reverse(rev.begin(),rev.end());
    
    cout<<half<<mid<<rev<<endl;
    return 0;
    
    
    
    
}