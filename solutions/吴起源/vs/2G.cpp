#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int T;
	cin >> T;
	for (int j=0;j<T;j++)
	{	
		int n;
		cin >> n;
		multimap<ll, ll,greater<ll>> mp;
		for (int i = 0; i < n; i++)
		{
			ll a, b;
			cin >> a >> b;
			mp.insert({a,b});
		}
		int sum = 0, beilv = 1;
		while (1)
		{
			
			for (auto it = mp.rbegin(); it != mp.rend();--it)
			{
				
				if (it->first == (--it)->first)
				{	
					
					if((--it)->second < it->second)
					{
						
						swap(--it->second,it->second);
					}
					continue;
					
				}
				else if (it->first - (--it)->first == -1)
				{
					sum += (ll)(it->second) * beilv;
					cout << sum<<endl;
					
					beilv++;
					mp.erase(it->second);
				}
				else
				{
					sum += (ll)(it->second) * beilv;
					cout << sum<<endl;
					mp.erase(it->second);
					beilv=1;
					break;
					
				}
			}
			
		if (mp.empty())
			break;
		}
		cout << sum << "\n";
	}
	return 0;
}
