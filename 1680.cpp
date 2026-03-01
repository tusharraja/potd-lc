#include<bits/stdc++.h>
using namespace std;

const int mod = 1e9+7;


class Solution {
public:

 unordered_map<int,int> mp;
int f(int n){
    if(n==1){
        return 1;
    }

    int lenbit = log2(n);
    lenbit++;

    long long othercomp =1LL* f(n-1)*mp[lenbit];
    othercomp=othercomp%mod;


    return  (othercomp+ n )%mod;





}

    int concatenatedBinary(int n) {
   int t=1;
            for(int i=1;i<=20;i++){
            t=2*t;
            mp[i]=t;
        }



        int ans= f(n);
        ans=ans%mod;
     
       
    

        return ans;

        
    }
};
