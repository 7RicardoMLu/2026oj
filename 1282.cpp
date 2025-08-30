#include<bits/stdc++.h>
#include<algorithm>
#include<cstring>
#include<sstream>
#include<set>
#include<map>
using namespace std;
typedef __int64 ll;
inline ll gcd(ll x,ll y)
{
	return y>0?gcd(y,x%y):x;
}
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		ll a,b;
		cin>>a>>b;
		ll s1=a,s2=1;
		//float b1,b2;
		for(int i=a+1;i<=b;i++)
		{
			s2=s2*i+s1;
			s1*=i;
			ll p=gcd(s1,s2);
			s1/=p;s2/=p;
		}
		cout<<s2<<"/"<<s1<<endl;
	}
}
