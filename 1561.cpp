#include<bits/stdc++.h>
#include<algorithm>
#include<cstring>
#include<sstream>
#include<vector>
#include<set>
#include<map>
using namespace std;
typedef long long ll;
const int C=1e6+10;
ll a[1010];
ll b[1010];
ll n,m;
bool check(ll x)
{
	ll sum=m;
	for(int i=1;i<=n;i++)
	{
		ll k=(a[i]*x+b[i]-1)/b[i];//向上取整 
		if(k>sum) return false;
		sum-=k;
	}
	return true;
}
int main()
{
	int t;cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>b[i];
		}
		ll l=0,r=1e9,mid;
		while(l<r)
		{
			mid=(l+r+1)/2;
			if(check(mid)) l=mid;
			else r=mid-1;
		}
		cout<<l<<endl;
	}
}
