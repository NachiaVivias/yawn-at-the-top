/// BEGIN https://github.com/NachiaVivias/yawn-at-the-top/blob/main/src/fps/lagrange_interpolation.hpp
// multieval が必要
template <class D>
V<D> interpolation(V<D> x, V<D> fx) {
    ll M = x.size();
    V<V<D>> fp(M * 2), st(M * 2, V<D>{ D(1) });
    REP(i, M) st[M + i] = V<D>{1, -x[i]};
    for (ll i = M - 1; i >= 1; i--)
        st[i] = multiply(st[i * 2], st[i * 2 + 1]);
    V<D> q(M), ax(M + 1, D(1));
    REP(i, M) q[i] = st[1][M - 1 - i] * D(i + 1);
    q = MultiEval<D>(x).query(q);
    REP(i, M) ax[i + 1] = ax[i] * q[i];
    ax[M] = ax[M].inv();
    for (ll i = M - 1; i >= 0; i--){
        fp[M + i].push_back(ax[i] * ax[i + 1] * fx[i]);
        ax[i] = ax[i + 1] * q[i];
    }
    for(ll i = M - 1; i >= 1; i--){
        fp[i] = multiply(fp[i * 2], st[i * 2 + 1]);
        auto b = multiply(fp[i * 2 + 1], st[i * 2]);
        REP(j, b.size()) fp[i][j] += b[j];
    }
    return V<D>(fp[1].rbegin(), fp[1].rend());
}
/// END https://github.com/NachiaVivias/yawn-at-the-top/blob/main/src/fps/lagrange_interpolation.hpp
