#include <bits/stdc++.h>
using namespace std;

int main () 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin >> n;

    vector<int> cartas(n);
    for (int& x : cartas) cin >> x;

    int l = 0, r = n - 1;
    int pontosSereja = 0, pontosDima = 0;

    for (int i = 0; i < n; i++)
    {
        if (i % 2 == 0)
        {
            if (cartas[r] >= cartas[l])
            {
                pontosSereja += cartas[r];
                r--;
            }
            else
            {
                pontosSereja += cartas[l];
                l++;
            }
        }
        else
        {
            if (cartas[r] >= cartas[l])
            {
                pontosDima += cartas[r];
                r--;
            }
            else
            {
                pontosDima += cartas[l];
                l++;
            }
        }
    }

    cout << pontosSereja << " " << pontosDima << endl;

    return 0;
}
