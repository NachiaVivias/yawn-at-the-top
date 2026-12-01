/// BEGIN https://github.com/NachiaVivias/yawn-at-the-top/blob/main/test/library-checker/fps/interpolation.test.cpp
#define PROBLEM "https://judge.yosupo.jp/problem/polynomial_interpolation"

#define _GLIBCXX_DEBUG

#include "src/common/template.hpp"
#include "src/fps/nft.hpp"
#include "src/fps/fps.hpp"
#include "src/fps/multieval.hpp"
#include "src/fps/lagrange_interpolation.hpp"
#include "src/number-theory/modint.hpp"


int main(){
    cin.tie(0)->sync_with_stdio(0);
    using Mint = ModInt<998244353, 3>;
    
    ll N; cin >> N;
    V<Mint> x(N), fx(N);
    REP(i,N){ ll a; cin >> a; x[i] = a; }
    REP(i,N){ ll a; cin >> a; fx[i] = a; }

    auto a = interpolation(x, fx);
    
    REP(i,N){
        if(i) cout << " ";
        cout << a[i];
    } cout << "\n";
    
    return 0;
}
/// END https://github.com/NachiaVivias/yawn-at-the-top/blob/main/test/library-checker/fps/interpolation.test.cpp
