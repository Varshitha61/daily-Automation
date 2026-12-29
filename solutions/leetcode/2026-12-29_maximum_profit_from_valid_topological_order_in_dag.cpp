#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string line;
    // read n
    long long n;
    if(!(cin>>n)) return 0;
    getline(cin,line); // consume endline
    // read edges line
    string edgesLine;
    while (getline(cin, edgesLine)) {
        if (!edgesLine.empty()) break;
    }
    // read scores line
    string scoresLine;
    while (getline(cin, scoresLine)) {
        if (!scoresLine.empty()) break;
    }
    // parse edges
    vector<pair<int,int>> edges;
    vector<int> nums;
    for(char c: edgesLine){
        if(isdigit(c) || c=='-') {
            int sign=1;
            if(c=='-'){sign=-1; continue;}
            int val=0;
            while(isdigit(c)){
                val=val*10+(c-'0');
                c++;
            }
            nums.push_back(val*sign);
        }
    }
    for(size_t i=0;i+1<nums.size();i+=2){
        edges.emplace_back(nums[i], nums[i+1]);
    }
    // parse scores
    vector<long long> score;
    long long cur=0;
    bool inNumber=false, neg=false;
    for(char c: scoresLine){
        if(c=='-'){
            neg=true;
        } else if(isdigit(c)){
            cur=cur*10+(c-'0');
            inNumber=true;
        } else {
            if(inNumber){
                if(neg) cur=-cur;
                score.push_back(cur);
                cur=0;
                inNumber=false;
                neg=false;
            }
        }
    }
    if(inNumber){
        if(neg) cur=-cur;
        score.push_back(cur);
    }
    // ensure size matches n
    if((int)score.size()!=n){
        // fallback: maybe numbers were parsed differently
        // try simple extraction using stringstream
        score.clear();
        string tmp;
        for(char &c: scoresLine){
            if(c=='['||c==']'||c==',') c=' ';
        }
        stringstream ss(scoresLine);
        long long x;
        while(ss>>x) score.push_back(x);
    }
    int N = (int)n;
    vector<int> preMask(N,0);
    for(auto &e: edges){
        int u=e.first, v=e.second;
        preMask[v] |= (1<<u);
    }
    int totalMask = 1<<N;
    const long long NEG = -(1LL<<60);
    vector<long long> dp(totalMask, NEG);
    dp[0]=0;
    for(int mask=0; mask<totalMask; ++mask){
        long long curVal = dp[mask];
        if(curVal==NEG) continue;
        int pos = __builtin_popcount(mask)+1;
        int notMask = (~mask) & (totalMask-1);
        for(int v=0; v<N; ++v){
            if(!(notMask & (1<<v))) continue;
            if( (preMask[v] & ~mask) !=0 ) continue; // some predecessor not placed
            int nmask = mask | (1<<v);
            long long nval = curVal + score[v]*pos;
            if(nval > dp[nmask]) dp[nmask]=nval;
        }
    }
    cout<<dp[totalMask-1];
    return 0;
}