#include <bits/stdc++.h>
using namespace std;

int digit_len(int x){
    int len = 0;
    while(x){
        x/=10;
        ++len;
    }
    return len;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    if(!(cin>>T)) return 0;
    while(T--){
        int n;
        cin>>n;
        vector<int>a(n),b(n);
        for(int&i:a)cin>>i;
        for(int&i:b)cin>>i;
        map<int,int> cntA,cntB;
        for(int x:a) cntA[x]++;
        for(int x:b) cntB[x]++;
        // first matching
        for(auto it=cntA.begin(); it!=cntA.end(); ++it){
            int key=it->first;
            int common=min(it->second, cntB[key]);
            it->second-=common;
            cntB[key]-=common;
        }
        vector<int> remA,remB;
        for(auto &p:cntA) for(int i=0;i<p.second;i++) remA.push_back(p.first);
        for(auto &p:cntB) for(int i=0;i<p.second;i++) remB.push_back(p.first);
        long long ans=0;
        // transform numbers >9
        vector<int> transA,transB;
        transA.reserve(remA.size());
        transB.reserve(remB.size());
        for(int x:remA){
            if(x>9){
                ans++;
                transA.push_back(digit_len(x));
            }else transA.push_back(x);
        }
        for(int x:remB){
            if(x>9){
                ans++;
                transB.push_back(digit_len(x));
            }else transB.push_back(x);
        }
        // second matching
        cntA.clear(); cntB.clear();
        for(int x:transA) cntA[x]++;
        for(int x:transB) cntB[x]++;
        for(auto it=cntA.begin(); it!=cntA.end(); ++it){
            int key=it->first;
            int common=min(it->second, cntB[key]);
            it->second-=common;
            cntB[key]-=common;
        }
        // remaining numbers >1 turn into 1
        for(auto &p:cntA){
            if(p.first>1 && p.second>0) ans+=p.second;
        }
        for(auto &p:cntB){
            if(p.first>1 && p.second>0) ans+=p.second;
        }
        cout<<ans<<"\n";
    }
    return 0;
}