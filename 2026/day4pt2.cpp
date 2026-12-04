#include<iostream>
#include<string>
using namespace std;

bool test(string s, int n){
    string model=s.substr(0, n); // starts at index 0 and grabs n chars
    //cout<<"model= "<<model<<endl;
    int i=n;
    while(i<s.size()){
        string tis;
        if(i>s.size()-1){
            break;
        }else if(i+n>s.size()){
            tis=s.substr(i);
        }else{
            tis=s.substr(i,n);
        }
        i+=n;
        
        for(int j=0;j<model.size() && j<tis.size();j++){
            if(model[j]==tis[j] || tis[j]=='?') continue;
            if(model[j]=='?') model[j]=tis[j];
            else return false;
        }
    }
    
    return true;
}

int main(){
    
    string s, giant="";
    int total=0;
    while(cin>>s){
        giant+=s;
    }
    
    for(int i=1;i<=giant.size();i++){
        bool ans=test(giant, i);
        if(ans){
            total+=i;
            break;
        }
    }
    
    cout<<total<<endl; //1759
    
    return 0;
}
