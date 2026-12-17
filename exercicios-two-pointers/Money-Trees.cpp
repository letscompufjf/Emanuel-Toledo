#include <bits/stdc++.h>
using namespace std;

int main () 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t; cin >> t;

    while (t--)
    {
        int n; cin >> n;
        int k; cin >> k;

        vector<int> frutas(n);
        vector<int> alturas(n);

        int l = 0, maior = 0;
        long long soma = 0;

        for (int r = 0; r < n; r++)
        {
            if (r > 0 && alturas[r - 1] % alturas[r] != 0)
            {
                l = r;
                soma = 0;
            }

            soma += frutas[r];

            while (soma > k)
            {
                soma -= frutas[l];
                l++;
            }

            maior = max(maior, l - r + 1);
        }

        cout << maior << endl;
    }

    return 0;
}
