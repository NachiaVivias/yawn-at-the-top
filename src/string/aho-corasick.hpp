/// BEGIN https://github.com/NachiaVivias/yawn-at-the-top/blob/main/src/string/aho-corasick.hpp
/// Original: Nachia
struct ACNode {
  ll len = 0, li = -1;  // suffix link
  map<ll, ll> nx = {}; // 1 文字足したときの最長接尾辞
};
template<class Str>
pair<V<ACNode>, V<ll>> AhoCorasick(const V<Str>& s){
  V<ACNode> a(1);
  V<ll> p(s.size()), bfs(s.size());
  REP(i, s.size()) bfs[i] = i;
  REP(i, bfs.size()){
    ll v = bfs[i];
    if(a[p[v]].len == s[v].size()) continue;
    ll &q = p[v], c = s[v][a[q].len];
    if(a[q].nx.insert({c, (ll)a.size()}).second) {
      a.emplace_back();
      a.back().len = a[q].len + 1;
    }
    q = a[q].nx[c];
    bfs.push_back(v);
  }
  for(auto& q : a) for(auto [c, r] : q.nx){
    ll f = q.li;
    while (f >= 0 && !a[f].nx.count(c)) f = a[f].li;
    a[r].li = f >= 0 ? a[f].nx[c] : 0;
  }
  return { move(a), move(p) };
};
/// END https://github.com/NachiaVivias/yawn-at-the-top/blob/main/src/string/aho-corasick.hpp
