#include <bits/stdc++.h>
using namespace std;

int main ()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    long long x;
    cin >> n >> x;

    vector<pair<long long, int>> v(n);

    for (int i = 0; i < n; i++)
    {
        cin >> v[i].first;
        v[i].second = i + 1;
    }

    sort(v.begin(), v.end());

    for (int i = 0; i < n - 2; i++)
    {
        int l = i + 1, r = n - 1;

        while (l < r)
        {
            long long soma = v[i].first + v[l].first + v[r].first;

            if (soma < x)
            {
                l++;
            }
            else if (soma > x)
            {
                r--;
            }
            else
            {
                cout << v[i].second << " " 
                     << v[l].second << " " 
                     << v[r].second << endl;

                return 0;
            }
        }
    }

    cout << "IMPOSSIBLE" << endl;

    return 0;
}