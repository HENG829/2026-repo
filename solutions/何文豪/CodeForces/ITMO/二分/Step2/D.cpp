#include <bits/stdc++.h>

using i64 = long long;

struct mem {
    int cost;
    int num;
    int rest;
};

void solve() {
    int m, n;
    std::cin >> m >> n;
    std::vector<mem> v(n);
    for (auto &i : v) std::cin >> i.cost >> i.num >> i.rest;
    std::vector<int> ans(n);


    auto calc = [&](const mem &p, i64 mid) -> i64 {
        i64 cycle = p.num * p.cost + p.rest;
        return 1LL * (mid / cycle) * p.num + std::min(1LL * p.num,  1LL * (mid % cycle) / p.cost);
    };

    auto check = [&] (int mid) {
        i64 sum = 0;
        
        for (int i=0; i<n; ++i) {
            i64 time = mid;

            sum += calc(v[i], mid);
        }

        if (sum >= m) {
            
            for (int i=0; i<n; ++i) {
                ans[i] = calc(v[i], mid);
            }
            return true;
        }
        else return false;

    };

    i64 l = 0, r = 1e9, anst = 0;
    while (l <= r) {
        i64 mid = l + (r - l) / 2;
        if (check(mid)) {
            r = mid - 1;
            anst = mid;
        }
        else l = mid + 1;
    }

    std::cout << anst << '\n';
    for (auto &i : ans) {
        int take = std::min(m, i);
        std::cout <<  take << " ";
        m -= take;

    }
}

int main() {
    solve();
    return 0;
}