#include <bits/stdc++.h>
using namespace std;
int a[109][109];
int n;
int x[109];
int d = 0;
int vs[109];
int ans = INT_MAX;
int amin = INT_MAX;
void dulich(int i)
{
    for (int j = 1; j <= n; j++)
    {
        if (vs[j] == 0)
        {
            x[i] = j;
            d += a[x[i - 1]][x[i]];
            vs[j] = 1;
            if (i == n)
            {
                if (d < ans)
                {
                    ans = d;
                    memcpy(y, x, sizeof(x));
                }
            }
            else if (d + (n - i) * amin < ans)
                dulich(i + 1);
            d -= a[x[i - 1]][x[i]];
            vs[j] = 0;
        }
    }
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        cin >> n;
        ans = INT_MAX;
        amin = INT_MAX;
        memset(x, 0, sizeof(x));
        memset(vs, 0, sizeof(vs));
        memset(a, 0, sizeof(a));
        d = 0;

        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= n; j++)
            {
                cin >> a[i][j];
                if (a[i][j] != 0 && a[i][j] < amin)
                    amin = a[i][j];
            }
        }
        for (int s = 1; s <= n; s++)
        {
            memset(vs, 0, sizeof(vs));
            memset(x, 0, sizeof(x));

            vs[s] = 1;
            x[1] = s;
            d = 0;
            dulich(2);
        }
        cout << ans << endl;
    }
}