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
                
                /*
                int cont=0;
                for(int l=1; l<forest[0].size();l++){
                    if(j+k>=forest.size() || i+l>=forest[0].size())break;
                    if(j+k+l>=forest.size() || (i+l)-k<0) break;
                    if(j+l>=forest.size() || i-k<0) break;
                    
                    if(forest[j+k][i+l]=='#' && forest[j+k+l][(i+l)-k]=='#' && forest[j+l][i-k]=='#'){
                        squares++;
                        cont++;
                    }
                }
                */
                
                for(int l=1; l<forest[0].size();l++){
                    int aux1=l, aux2=k;
                    
                    if(j+aux1>=forest.size() || i+aux2>=forest[0].size())break;
                    if(j+aux1+aux2>=forest.size() || (i+aux2)-aux1<0) break;
                    if(j+aux2>=forest.size() || i-aux1<0) break;
                    
                    if(forest[j+aux1][i+aux2]=='#' && forest[j+aux1+aux2][(i+aux2)-aux1]=='#' && forest[j+aux2][i-aux1]=='#') squares++;
                }
            }
            
        }
        //cout<<endl;
    }
    
    
    cout<<squares<<endl; //1865
    
    return 0;
}
