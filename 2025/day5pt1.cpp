#include<iostream>
#include<string>
#include<vector>
using namespace std;

int main(){
    
    vector<pair<long long int, long long int> > r;
    string s;
    while(getline(cin, s) && !s.empty()){
        int i=0;
        while(s[i]!='-') i++;
        
        string n1=s.substr(0, i);// starts at index 0 and grabs n chars
        string n2=s.substr(i+1);
        
        r.push_back(make_pair(stoll(n1), stoll(n2)));
        
        //cout<<n1<<" "<<n2<<endl;
    }
    
    long long int n;
    int fresh=0;
    while(cin>>n){
        for(int i=0;i<r.size();i++){
            if(r[i].first<=n && r[i].second>=n){
                fresh++;
                break;
            }
        }
    }
    
    cout<<fresh<<endl; //758
    
    return 0;
}
