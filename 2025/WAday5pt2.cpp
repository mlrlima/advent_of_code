#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    
    vector<pair<long long int, long long int> > r;
    string s;
    while(getline(cin, s) && !s.empty()){
        int i=0;
        while(s[i]!='-') i++;
        
        long long int n1=stoll(s.substr(0, i));// starts at index 0 and grabs n chars
        long long int n2=stoll(s.substr(i+1));
        
        if(n1<n2) r.push_back(make_pair(n1, n2));
        else r.push_back(make_pair(n2, n1));
        
        //cout<<n1<<" "<<n2<<endl;
    }
    
    sort(r.begin(), r.end());
    long long int left, right;
    long long int total=0;
    for(int i=0;i<r.size();i++){
        if(i==0){
            left=r[0].first;
            right=r[0].second;
            total=right+1-left;
            continue;
        }
        
        if(r[i].first<right){
            left=right;
            right=r[i].second;
            total+=right-left;
        }else{
            left=r[i].first;
            right=r[i].second;
            total+=right+1-left;
        }
    }
    
    
    cout<<total<<endl;
    
    return 0;
}
