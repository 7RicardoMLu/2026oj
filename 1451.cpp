#include<bits/stdc++.h>
#include<algorithm>
#include<cstring>
#include<sstream>
#include<set>
#include<map>
using namespace std;
typedef long long ll;
const int maxn=1e4+10;
int ar[maxn];
int main()
{
	int t;cin>>t;
	while(t--)
	{
		int n;cin>>n;
		ll ans=0;
		for(int i=1;i<=n;i++)
		{
			cin>>ar[i];
		}
		int maxx=ar[1];
		for(int i=1;i<=n;i++)
		{
			maxx=max(maxx,ar[i]);
		}
		for(int i=1;i<=n;i++)
		{
			ar[i]=maxx-ar[i];
		}
		ar[n+1]=0;
		for(int i=1;i<=n;i++)
		{
			if(ar[i]>ar[i+1])
			{
				ans+=(ar[i]-ar[i+1]);
			}
		}
		cout<<ans<<endl;
	}
}
