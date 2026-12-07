#include<bits/stdc++.h>

using namespace std;

const int MAXN = 1e5 + 5;
const int LOGN = 18;

int a[MAXN];
int st[LOGN][MAXN];
int lg[MAXN];

void build(int n)
{
    lg[1] = 0;
    for(int i = 2;i <= n;i++)
    {
        lg[i] = lg[i >> 1] + 1;
    }
    for(int j = 1;j < LONG;j++)
    {
        for(int i = 1;i + (1 << j) - 1<= n;i++)
        {
            st[j][i] = max(st[j - 1][i],st[j - 1][i + (1 << (j - 1))]);
        }
    }
}

void query(int l,int r)
{
    int k = lg[r - l + 1];
    int ans = max(st[k][l],st[k][r - (1 << k) + 1]);
    cout << ans << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;
    cin >> n >> m;
    for(int i = 1;i <= n;i++)
    {
        cin >> st[0][i];
    }
    build(n);
    while(m--)
    {
        int l,r;
        cin >> l >> r;
        query(l,r);
    }
    return 0;
}
