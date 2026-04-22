#include <bits/stdc++.h>
using namespace std;

static inline long long modll(long long x, long long m){
    long long r = x % m; return r < 0 ? r + m : r;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long a,b,c; long long d,e,f;
    if(!(cin >> a >> b >> c >> d >> e >> f)) return 0;

    // Total seconds in a day
    long long T = a * b * c;
    // Current offset in seconds from start of day
    long long t0 = f * (a*b) + e * a + d;

    long long L = min(a, min(b, c));
    long long S = (a*b) + a + 1; // coefficient for x in y = abc*k + S*x

    long long best = LLONG_MAX;

    for(long long x = 0; x < L; ++x){
        long long diff = modll(S * x - t0, T);
        if(diff == 0) diff = T; // next occurrence strictly after now
        if(diff < best) best = diff;
    }

    if(best == LLONG_MAX) best = 0; // safety fallback
    cout << best << '\n';
    return 0;
}
