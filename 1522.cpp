#include<bits/stdc++.h>
#include<algorithm>
#include<cstring>
#include<sstream>
#include<set>
#include<map>
using namespace std;
typedef __int64 ll;
inline ll gcd(int x,int y)
{
	return y>0?gcd(y,x%y):x;
}
inline ll alls(ll x,ll y)//C(k,n*m)×éºÏÊý 
{
	ll res=1;
	for(ll i=x;i>=x-y+1;i--)
	{
		res*=i;
	}
	return res;
}
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		ll n,m,k;
		cin>>n>>m>>k;
		ll M=min(n,m);
		if(k>M) cout<<0<<endl;
		else if(k==1) cout<<1<<endl;
		else
		{
		ll all=alls(n*m,k);
		ll k1=1,k2=n*m;
		for(ll i=1;i<=k;i++)
		{
			k1*=k2;
			k2=k2-n-m+1+2*(i-1);
		}
		ll p=gcd(k1,all);
		k1/=p;all/=p;
		cout<<k1<<"/"<<all<<endl;
		}

	}
}
