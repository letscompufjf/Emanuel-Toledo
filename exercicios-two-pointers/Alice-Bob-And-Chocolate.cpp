#include <bits/stdc++.h>
using namespace std;

int main () 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin >> n;
    
    vector<int> chocolates(n);
    for (int& x : chocolates) cin >> x;

    int l = 0, r = n - 1;
    int tempoAlice = 0, tempoBob = 0;

    while (l <= r)
    {
        if (tempoAlice <= tempoBob)
        {
            tempoAlice += chocolates[l];
            l++;
        }
        else
        {
            tempoBob += chocolates[r];
            r--;
        }
    }

    cout << l << " " << n - l << endl;
}
