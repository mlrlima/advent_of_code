#include<iostream>
#include<map>
#include<string>
using namespace std;

#define ll long long int

/* 
    1- [1->9] //ok
    2- [*6]   //ok
    3- [6]    //ok
    4- [*9]   //ok
    5- [oct]  //ok
    6- [3]    //ok
    7- [bksp] //ok
    8- [0->9] //ok
    9- [/2]   //ok
*/

ll one_nine(ll n){
    string s=to_string(n);
    
    for(int i=0;i<s.size();i++){
        if(s[i]=='1') s[i]='9';
    }
    
    return stoll(s);
}
ll zero_nine(ll n){
    string s=to_string(n);
    
    for(int i=0;i<s.size();i++){
        if(s[i]=='0') s[i]='9';
    }
    
    return stoll(s);
}

ll div2(ll n){
    return n/2;
}

ll six(ll n){
    n*=10;
    n+=6;
    
    return n;
}
ll three(ll n){
    n*=10;
    n+=3;
    
    return n;
}

ll times6(ll n){
    return n*6;
}
ll times9(ll n){
    return n*9;
}

ll bksp(ll n){
    return n/10;
}


// thanks https://www.geeksforgeeks.org/c/c-program-to-convert-decimal-to-octal/
ll oct(ll n){
    
    // Handle the special case of 0
    if (n == 0){
        return n;
    }

    ll octal[sizeof(n) * 8];
    ll i = 0;

    // Store octal digits as remainders
    while (n > 0){
        octal[i] = n % 8;
        n /= 8;
        i++;
    }

    string s="";
    for (ll j=i-1; j>=0;j--) {
        s+=(octal[j]+'0');
    }
    
    return stoll(s);
}

ll callFunction(int which, ll n){
    switch(which){
        case 1:
            return one_nine(n); 
            break;
        case 2:
            return times6(n);
            break;
        case 3:
            return six(n);
            break;
        case 4:
            return times9(n);
            break;
        case 5:
            return oct(n);
            break;
        case 6:
            return three(n);
            break;
        case 7:
            return bksp(n);
            break;
        case 8:
            return zero_nine(n); 
            break;
        case 9:
            return div2(n);
            break;
        default:
            return n;
    }
    
    return n;
}

int main(){
    
    map<ll, ll> nums;
    nums[0]=1;
    
    ll total=0;
    for(int i=0;i<=9;i++){
        for(int j=0;j<=9;j++){
            for(int k=0;k<=9;k++){
                ll n=0;
                
                n=callFunction(i, n);
                n=callFunction(j, n);
                n=callFunction(k, n);
                
                nums[n]++;
                if(nums[n]==1){
                    total+=n;
                }
            }
        }
    }
    
    cout<<total<<endl; //21037
    
    return 0;
}
