#include <bits/stdc++.h>
using namespace std;

int main(){

    map<int, int> count;
    int n;

    while(cin>>n){
        count[n]++;
    }

    vector<pair<int, int> > ordered;
    copy(count.begin(), count.end(), back_inserter(ordered));

    sort(ordered.begin(), ordered.end(), [](const pair<int, int>& a, const pair<int, int>& b) {
        return a.second < b.second;
    });

    long long int answ= ordered[0].first*ordered[1].first*ordered[2].first;
    cout<<answ<<endl; // 117046800

    return 0;
}
