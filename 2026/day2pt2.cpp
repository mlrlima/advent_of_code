#include<iostream>
#include<string>
#include<map>
#include<algorithm>
using namespace std;

int main(){
    
    string s; cin>>s;
    
    map<char, int> pos;
    pos['r']=0;
    pos['o']=1;
    pos['y']=2;
    pos['g']=3;
    pos['b']=4;
    pos['v']=5;
    
    sort(s.begin(), s.end(), [&](char a, char b) {
        if(a=='r' && b!='r') return true;
        else if(b=='r') return false;
        
        return pos[a] > pos[b];
    });
    
    //cout<<s<<endl;
    
    long long int d=0;
    char b4='r';
    for(int i=0;i<s.size();i++){
        int next=pos[s[i]];
        int rn=pos[b4];
        b4=s[i];
        
        int distance=next-rn;
        if(distance<=0) distance+=6;
        
        d+=distance;
    }
    
    cout<<d<<endl; //6241
    
    return 0;
}
