#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        int n1 = s1.size(), n2 = s2.size();
        struct State {
            int i, j, d;
            bool operator==(const State& o) const {
                return i==o.i && j==o.j && d==o.d;
            }
        };
        struct Hash {
            size_t operator()(State const& s) const noexcept {
                return ((size_t)s.i<<32) ^ ((size_t)s.j<<16) ^ (size_t)(s.d+20000);
            }
        };
        queue<State> q;
        unordered_set<State,Hash> vis;
        q.push({0,0,0});
        vis.insert({0,0,0});
        while(!q.empty()){
            auto cur = q.front(); q.pop();
            int i=cur.i, j=cur.j, d=cur.d;
            if(i==n1 && j==n2 && d==0) return true;
            // process digit in s1
            if(i<n1 && isdigit(s1[i])){
                int k=i;
                while(k<n1 && isdigit(s1[k])) k++;
                int val = stoi(s1.substr(i,k-i));
                State ns{ k, j, d+val };
                if(!vis.count(ns)){
                    vis.insert(ns);
                    q.push(ns);
                }
            }
            // process digit in s2
            if(j<n2 && isdigit(s2[j])){
                int k=j;
                while(k<n2 && isdigit(s2[k])) k++;
                int val = stoi(s2.substr(j,k-j));
                State ns{ i, k, d-val };
                if(!vis.count(ns)){
                    vis.insert(ns);
                    q.push(ns);
                }
            }
            // both letters
            bool l1 = i<n1 && isalpha(s1[i]);
            bool l2 = j<n2 && isalpha(s2[j]);
            if(l1 && l2){
                if(d==0){
                    if(s1[i]==s2[j]){
                        State ns{ i+1, j+1, 0 };
                        if(!vis.count(ns)){
                            vis.insert(ns);
                            q.push(ns);
                        }
                    }
                }else if(d>0){
                    // consume s2 letter
                    State ns{ i, j+1, d-1 };
                    if(!vis.count(ns)){
                        vis.insert(ns);
                        q.push(ns);
                    }
                }else{ // d<0
                    State ns{ i+1, j, d+1 };
                    if(!vis.count(ns)){
                        vis.insert(ns);
                        q.push(ns);
                    }
                }
            }else if(l1 && !l2){
                if(d<0){
                    State ns{ i+1, j, d+1 };
                    if(!vis.count(ns)){
                        vis.insert(ns);
                        q.push(ns);
                    }
                }
            }else if(l2 && !l1){
                if(d>0){
                    State ns{ i, j+1, d-1 };
                    if(!vis.count(ns)){
                        vis.insert(ns);
                        q.push(ns);
                    }
                }
            }
        }
        return false;
    }
};