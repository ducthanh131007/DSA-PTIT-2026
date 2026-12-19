#include <bits/stdc++.h>
using namespace std;
int n;
int k;
int a[100009];
int b[100009];
int tong = 0;
int dem = 0;

void in()
{
    for (int i = 1; i <= n; i++)
    {
        if (b[i] == 1)
        {
            cout << a[i] << " ";
        }
    }
    cout << endl;
}
void tim(int i)
{
    for (int j = 0; j <= 1; j++)
    {
        b[i] = j;
        if (i == n)
        {
            for (int z = 1; z <= n; z++)
            {
                tong += a[z] * b[z];
            }
            if (tong == k)
            {
                in();
                dem += 1;
            }
            tong = 0;
        }
        else
            tim(i + 1);
    }
}
int main()
{
    cin >> n >> k;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    sort(a, a + n);
    tim(1);
    cout << dem;
    return 0;
}