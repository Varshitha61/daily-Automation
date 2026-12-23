#include <bits/stdc++.h>
using namespace std;

int digitVal(char c){
    if(c>='0' && c<='9') return c-'0';
    return c-'A'+10;
}

bool isConstant(const string& s){
    for(size_t i=0;i+1<s.size();++i){
        if(digitVal(s[i])!=0) return false;
    }
    return true;
}

long long valueInBase(const string& s, int base, long long limit){
    long long val=0;
    for(char c: s){
        int d=digitVal(c);
        if(val>limit) return limit+1;
        val = val*base + d;
        if(val>limit) return limit+1;
    }
    return val;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string input;
    if(!(cin>>input)) return 0;
    size_t pos = input.find(':');
    string sh = input.substr(0,pos);
    string sm = input.substr(pos+1);
    int maxDigit = 0;
    for(char c: sh) maxDigit = max(maxDigit, digitVal(c));
    for(char c: sm) maxDigit = max(maxDigit, digitVal(c));
    int minBase = max(2, maxDigit+1);
    bool constH = isConstant(sh);
    bool constM = isConstant(sm);
    if(constH && constM){
        long long hv = digitVal(sh.back());
        long long mv = digitVal(sm.back());
        if(hv<=23 && mv<=59){
            cout<<-1<<"\n";
            return 0;
        }
    }
    vector<int> ans;
    for(int base=minBase; base<=60; ++base){
        long long hv = valueInBase(sh, base, 23);
        if(hv>23) continue;
        long long mv = valueInBase(sm, base, 59);
        if(mv>59) continue;
        ans.push_back(base);
    }
    if(ans.empty()){
        cout<<0<<"\n";
    }else{
        for(size_t i=0;i<ans.size();++i){
            if(i) cout<<' ';
            cout<<ans[i];
        }
        cout<<"\n";
    }
    return 0;
}