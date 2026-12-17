#include <bits/stdc++.h>
using namespace std;

int main () 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin >> n;
    int m; cin >> m;
    int k; cin >> k;

    vector<int> desiredSizes(n);
    vector<int> sizes(m);

    for (int& x : desiredSizes) cin >> x;
    for (int& x : sizes) cin >> x;

    sort(desiredSizes.begin(), desiredSizes.end());
    sort(sizes.begin(), sizes.end());    

    int i = 0, j = 0;
    int cont = 0;

    // desiredSizes[i] - k > sizes[j]
    // sizes[j] > desiredSizes[i] + k

    // desiredSizes[i] - k <= sizes[j]  <= desiredSizes[i] + k

    while (i < n && j < m)
    {
        // muito pequeno
        if (sizes[j] < desiredSizes[i] - k)
            j++;
        else if(sizes[j] > desiredSizes[i] + k)
            i++;
        else
        {
            cont++;
            i++;
            j++;
        }
    }

    cout << cont << endl;

    return 0;
}
