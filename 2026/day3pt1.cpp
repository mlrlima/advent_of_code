#include<iostream>
#include<string>
#include<map>
#include<algorithm>
#include<vector>
using namespace std;

int main(){

    vector<string> forest;
    string s;
    while(cin>>s){
        forest.push_back(s);
    }
    
    int squares=0;
    for(int i=0;i<forest[0].size();i++){
        for(int j=0;j<forest.size();j++){
            
            //cout<<forest[j][i];
            if(forest[j][i]!='#') continue;
            
            for(int k=1;k<forest[0].size();k++){
                if(i+k>=forest[0].size() || j+k>=forest.size()) break;
                
                if(forest[j+k][i]=='#' && forest[j+k][i+k]=='#' && forest[j][i+k]=='#') squares++;
            }
            
        }
        //cout<<endl;
    }
    
    
    cout<<squares<<endl; //382
    
    return 0;
}
