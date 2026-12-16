#include <bits/stdc++.h>
using namespace std;

int main ()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin >> n;
    int t; cin >> t;

    vector<int> livros(n);

    for (int& x : livros) cin >> x;

    int l = 0, soma = 0;
    int maior = 0;

    for (int r = 0; r < n; r++)
    {
        soma += livros[r];
        
        while (soma > t)
        {
            soma -= livros[l];
            l++;
        }

        maior = max(maior, r - l + 1);
    }

    cout << maior << endl;

    return 0;
}