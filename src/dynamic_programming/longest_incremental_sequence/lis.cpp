// template problem: https://www.luogu.com.cn/problem/AT_chokudai_S001_h
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int INF = 0x3f3f3f3f;
vector<int> a;

void input(vector<int>& x) {
    int n; cin >> n;
    x = vector<int>(n, 0);
    for (int i = 0; i < n; i++)
        cin >> x[i];
}

int lis(const vector<int>& x) {
    vector<int> dp; dp.reserve(x.size() + 1);
    dp.push_back(x.at(0));
    for (int i = 1; i < (int)x.size(); i++) {
        auto ub = upper_bound(dp.begin(), dp.end(), x.at(i));
        if (ub == dp.end())
            dp.push_back(x.at(i));
        else
            *ub = x[i];
    }
    return dp.size();
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("lis.in", "r", stdin);
    freopen("lis.out", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    input(a);
    cout << lis(a) << endl;
    return 0;
}
