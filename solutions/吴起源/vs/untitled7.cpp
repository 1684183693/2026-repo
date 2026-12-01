#include <bits/stdc++.h>
using namespace std;
using ll = long long;

bool cmp(const pair<long long, long long> u, const pair<long long, long long> v)
{
	if (u.first == v.first)
	{
		return u.second > v.second;
	}
	return u.first < v.first;
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int T;
	cin >> T;
	while (T--)
	{
		int n;
		cin >> n;
		vector<pair<ll, ll>> ab;
		ll a, b;
		if (n == 1)
		{
			cin >> a >> b;
			cout << b << "\n";
		}
		else
		{
			for (int i = 0; i < n; i++)
			{
				cin >> a >> b;
				ab.push_back({a, b});
			}
			ab.push_back({a + 1, 0});
			sort(ab.begin(), ab.end(), cmp);
			int sum = 0, beilv = 1, shanghai = ab[0].second, pos = 0;
			bool equal = false;
			for (int i = 0; i < n; i++)
			{
				if (ab[i].second == -1)
				{
					shanghai = ab[i + 1].second;
					pos = i + 1;
					continue;
				}
				if (ab[i + 1].first == -1)
				{
					shanghai = ab[i].second;
					pos = i;
					continue;
				}
				if (ab[i + 1].first - ab[pos].first == 0 && equal == false)
				{
					shanghai = ab[i].second;
					pos = i;
					equal = true;
					continue;
				}
				if (ab[i + 1].first - ab[pos].first == 1)
				{
					equal = false;
					sum += shanghai * beilv;
					beilv++;
					shanghai = ab[i + 1].second;
					ab[pos].second == -1;
					if (i == n - 1)
					{
						sum += ab[n - 1].second;
						break;
					}
				}
				if (ab[i + 1].first - ab[pos].first > 1)
				{
					equal = false;
					sum += shanghai * beilv;
					beilv = 1;
					ab[i].second == -1;
					i = 0;
					if (i == n - 1)
					{
						sum += ab[n - 1].second;
						break;
					}
				}
			}
			cout << sum << "\n";
		}
	}
	return 0;
}
