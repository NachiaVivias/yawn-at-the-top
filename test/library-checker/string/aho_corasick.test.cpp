/// BEGIN https://github.com/NachiaVivias/yawn-at-the-top/blob/main/test/library-checker/string/aho_corasick.test.cpp
#define PROBLEM "https://judge.yosupo.jp/problem/aho_corasick"


#include <bits/stdc++.h>
#include <cassert>
using namespace std;
using ll = long long;
const ll INF = 1ll << 60;
#define REP(i, n) for (ll i = 0; i < ll(n); i++)
template <class T>
using V = vector<T>;
bool chmax(auto& a, auto b) { return a < b && (a = b, true); }
bool chmin(auto& a, auto b) { return b < a && (a = b, true); }

#include "src/string/aho-corasick.hpp"

void testcase() {
    ll N; cin >> N;
    V<string> S(N); REP(i,N) cin >> S[i];

    auto [trie, pos] = AhoCorasick(S);
    
    V<ll> vis(trie.size(), -1), perm, par(trie.size(), -1);
    REP(i,trie.size()) for(auto [u,v] : trie[i].nx) par[v] = i;

    auto dfs = [&](auto& dfs, ll p) -> void {
        if(p < 0 || vis[p] >= 0) return;
        dfs(dfs, par[p]);
        vis[p] = (ll)perm.size();
        perm.push_back(p);
    };
    REP(i,N) dfs(dfs, pos[i]);

    cout << trie.size() << "\n";
    REP(i,trie.size()) if(i){
        cout << vis[par[perm[i]]] << " " << vis[trie[perm[i]].li] << "\n";
    }

    REP(i,N){
        if(i) cout << " ";
        cout << vis[pos[i]];
    } cout << "\n";
}

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    testcase();
    return 0;
}
/// END https://github.com/NachiaVivias/yawn-at-the-top/blob/main/test/library-checker/string/aho_corasick.test.cpp
