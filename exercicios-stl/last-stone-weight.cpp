#include <bits/stdc++.h>
using namespace std;

int main ()
{
    vector<int> stones = {2, 7, 4, 1, 8, 1, 9, 10};
    
	priority_queue<int> pq;
	
	for (int i = 0; i < stones.size(); i++)
		pq.push(stones[i]);

	while (pq.size() != 1)
	{
		int y = pq.top();
		pq.pop();
		int x = pq.top();
		pq.pop();

        if (x == y && pq.empty())
            break;
		if (x != y)
		{
			y = y - x;
			pq.push(y);
		}
	}
    
    if (pq.empty()) cout << 0 << "\n";
	else cout << pq.top() << endl;

	return 0;
}