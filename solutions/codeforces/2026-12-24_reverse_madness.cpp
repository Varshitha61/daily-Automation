#include <bits/stdc++.h>
using namespace std;

struct Node {
    char val;
    int pr, sz;
    bool rev;
    Node *l, *r;
    Node(char v): val(v), pr((rand()<<16)^rand()), sz(1), rev(false), l(nullptr), r(nullptr) {}
};

int getsz(Node* t){ return t ? t->sz : 0; }

void push(Node* t){
    if(t && t->rev){
        t->rev = false;
        swap(t->l, t->r);
        if(t->l) t->l->rev ^= 1;
        if(t->r) t->r->rev ^= 1;
    }
}

void upd(Node* t){
    if(t) t->sz = 1 + getsz(t->l) + getsz(t->r);
}

void split(Node* t, int k, Node* &a, Node* &b){ // first k nodes go to a
    if(!t){ a = b = nullptr; return; }
    push(t);
    if(getsz(t->l) >= k){
        split(t->l, k, a, t->l);
        b = t;
        upd(b);
    }else{
        split(t->r, k - getsz(t->l) - 1, t->r, b);
        a = t;
        upd(a);
    }
}

Node* merge(Node* a, Node* b){
    if(!a||!b) return a? a: b;
    if(a->pr > b->pr){
        push(a);
        a->r = merge(a->r, b);
        upd(a);
        return a;
    }else{
        push(b);
        b->l = merge(a, b->l);
        upd(b);
        return b;
    }
}

void inorder(Node* t, string &res){
    if(!t) return;
    push(t);
    inorder(t->l, res);
    res.push_back(t->val);
    inorder(t->r, res);
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    srand((unsigned)chrono::high_resolution_clock::now().time_since_epoch().count());
    int T;
    if(!(cin>>T)) return 0;
    while(T--){
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        vector<int> L(k+1), R(k+1);
        for(int i=1;i<=k;i++) cin>>L[i];
        for(int i=1;i<=k;i++) cin>>R[i];
        vector<int> block(n+1);
        for(int i=1;i<=k;i++){
            for(int pos=L[i]; pos<=R[i]; ++pos) block[pos]=i;
        }
        Node* root = nullptr;
        for(char c: s){
            root = merge(root, new Node(c));
        }
        int q;
        cin>>q;
        while(q--){
            int x; cin>>x;
            int i = block[x];
            int li = L[i], ri = R[i];
            int mirror = li + ri - x;
            int a = min(x, mirror);
            int b = max(x, mirror);
            Node *t1, *t2, *t3;
            split(root, a-1, t1, t2);
            split(t2, b-a+1, t2, t3);
            if(t2) t2->rev ^= 1;
            root = merge(t1, merge(t2, t3));
        }
        string ans;
        ans.reserve(n);
        inorder(root, ans);
        cout<<ans<<"\n";
        // free memory (optional)
    }
    return 0;
}