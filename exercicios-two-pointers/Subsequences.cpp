#include <bits/stdc++.h>
using namespace std;

int main () 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin >> n;

    while (n--)
    {
        string mae; cin >> mae;

        int q; cin >> q;

        while (q--)
        {
            string consulta; cin >> consulta;

            // abcdef
            // acf 
            // substring? não
            // subsequencia? sim

            int i = 0, j = 0;

            while (i < mae.size() && j < consulta.size())
            {
                if (consulta[j] == mae[i]) j++;
                
                // o i aumenta sempre (índice da string mãe)
                i++;
            }
            
            if (j == consulta.size())
                cout << "Yes" << endl;
            else
                cout << "No" << endl;
         }
    }

    return 0;
}
