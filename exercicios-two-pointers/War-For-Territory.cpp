#include <bits/stdc++.h>
using namespace std;

int main () 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin >> n;

    vector<int> secoes(n);

    for (int& x: secoes) cin >> x;

    int l = 0, r = n - 1;
    int somaL = 0, somaR = 0;

    while (l != r)
    {
        if (somaL <= somaR)
        {
            somaL += secoes[l];
            l++;
        }
        else
        {
            somaR += secoes[r];
            r--;
        }
    }

    cout << l << endl;

    return 0;
}
