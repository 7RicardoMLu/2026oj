#include<bits/stdc++.h>
#include<algorithm>
#include<cstring>
#include<sstream>
#include<set>
#include<map>
using namespace std;
typedef __int64 ll;
const int M=2e5+10;
ll ar[M];
int main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int t;cin>>t;
	while(t--)
	{
		int n;cin>>n;
		for(int i=1;i<=2*n;i++)
		{
			cin>>ar[i];
		}
		sort(ar+1,ar+1+2*n);
		ll ans=0;
		for(int i=1;i<=(2*n-1);i+=2)
		{
			ll p=ar[i+1]-ar[i];
			ans+=(p*p);
		}
		cout<<ans<<endl;
	}
}
