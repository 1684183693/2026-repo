#include <iostream>
#include <algorithm>
using namespace std;
const int MAXN=1000005;
long long N,Q,h[MAXN],A[MAXN],B[MAXN];
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
    cin>>N;
    cin>>Q;
    for(long long i=1;i<=N;i++)
    {
        cin>>h[i];
    }
    for(long long i=1;i<=Q;i++)
    {
        cin>>A[i];
        cin>>B[i];
    }
    for(long long i=1;i<=Q;i++)
    {
        long long min1=h[A[i]],max1=h[A[i]],h1=0;
        for(long long j=A[i];j<=B[i];j++)
        { 
            max1=max(max1,h[j]);
            min1=min(min1,h[j]);
        }
        h1=max1-min1;
        cout<<h1<<"\n";
    }
    return 0;
}
