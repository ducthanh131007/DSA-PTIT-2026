#include <bits/stdc++.h>
using namespace std;
int n, k;
int dem = 0;
int a[200];
int b[200];
bool ok = true;
void sinh()
{
    int i = k;
    while (a[i] == n - k + i && i >= 1)
        i--;
    if (i == 0)
        ok = false;
    else
    {
        a[i] += 1;
        for (int j = i + 1; j <= k; j++)
        {
            a[j] = a[j - 1] + 1;
        }
        int check = true;
        for (int j = 1; j < k; j++)
        {
            if (b[a[j]] > b[a[j + 1]])
            {
                check = false;
                break;
            }
        }
        if (check)
            dem += 1;
        ok = true;
    }
}
int main()
{ 
    cin >> n >> k;
    for (int i = 1; i <= n; i++)
    {
        cin >> b[i];
        a[i] = i;
    }
    bool check = true;
    for (int i = 1; i < k; i++)
    {
        if (b[i] > b[i + 1])
        {
            check = false;
            break;
        }
    }
    if (check)
        dem += 1;
    while (ok)
    {
        sinh();
    }
    cout << dem << endl;
}