#include <bits/stdc++.h>
using namespace std;

int main ()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin >> n;

    queue<int> valores;

    for (int i = 1; i <= n; i++)
        valores.push(i);
    
    while (!valores.empty())
    {
        int atual = valores.front();
        valores.pop();
        valores.push(atual);
        
        cout << valores.front() << " ";
        valores.pop();
    }
    cout << endl;
    return 0;
}