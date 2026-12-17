/**
 *      author: television-x
 */

#include <bits/stdc++.h>

using namespace std;


using pii = pair<int, int>;

vector<pii> vec;

long long ans = 0; int N;

void solve(int idx, long long del, long long wt, int maxwt){
    
    if (wt > maxwt){
        return;
    }
    
    if (idx == N){
        ans = max(ans, del);
        return;
    }

    solve(idx+1, del+vec[idx].first, wt + vec[idx].second, maxwt);
    solve(idx+1, del, wt, maxwt);

}


void television(){
    int n; long long w; cin >> n >> w;
    N = n;
    vec.resize(n);
    for (int i = 0; i<n ; ++i){
        int a, b;
        cin >> a >> b;
        vec[i] = {a,b};
    }
    sort(begin(vec), end(vec));
    reverse(begin(vec), end(vec));

    long long wt = 0;
    long long del = 0;

    solve(0, del, wt, w);
    cout << ans << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    television();

    return 0;
}