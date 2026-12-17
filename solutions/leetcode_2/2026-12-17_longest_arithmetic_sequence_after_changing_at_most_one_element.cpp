#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<long long> nums;
    long long x;
    // Read input as a list like [1,2,3] or space separated numbers
    string s;
    if(!(cin>>s)) return 0;
    // Remove possible brackets and commas
    string cleaned;
    for(char c: s){
        if(c=='['||c==']'||c==',') cleaned.push_back(' ');
        else cleaned.push_back(c);
    }
    stringstream ss(cleaned);
    long long val;
    while(ss>>val) nums.push_back(val);
    // In case numbers are on multiple tokens
    while(cin>>s){
        cleaned.clear();
        for(char c: s){
            if(c=='['||c==']'||c==',') cleaned.push_back(' ');
            else cleaned.push_back(c);
        }
        stringstream ss2(cleaned);
        while(ss2>>val) nums.push_back(val);
    }
    int n = nums.size();
    if(n==0){ cout<<0; return 0; }
    vector<int> left_len(n), right_len(n);
    vector<long long> left_diff(n), right_diff(n);
    left_len[0]=1;
    left_diff[0]=0;
    for(int i=1;i<n;i++){
        long long d = nums[i]-nums[i-1];
        if(i>=2 && d==left_diff[i-1]){
            left_len[i]=left_len[i-1]+1;
            left_diff[i]=d;
        }else{
            left_len[i]=2;
            left_diff[i]=d;
        }
    }
    right_len[n-1]=1;
    right_diff[n-1]=0;
    for(int i=n-2;i>=0;i--){
        long long d = nums[i+1]-nums[i];
        if(i+1<=n-2 && d==right_diff[i+1]){
            right_len[i]=right_len[i+1]+1;
            right_diff[i]=d;
        }else{
            right_len[i]=2;
            right_diff[i]=d;
        }
    }
    int ans=1;
    for(int i=0;i<n;i++) ans=max(ans,left_len[i]);
    for(int i=0;i<n;i++){
        if(i>=1) ans=max(ans,left_len[i-1]+1);
        if(i+1<n) ans=max(ans,right_len[i+1]+1);
        if(i>=1 && i+1<n){
            int L=left_len[i-1];
            int R=right_len[i+1];
            if(L==1 || R==1){
                ans=max(ans,L+1+R);
            }else{
                long long dL=left_diff[i-1];
                long long dR=right_diff[i+1];
                if(dL==dR && (nums[i+1]-nums[i-1]==2LL*dL)){
                    ans=max(ans,L+1+R);
                }
            }
        }
    }
    if(ans>n) ans=n;
    cout<<ans;
    return 0;
}