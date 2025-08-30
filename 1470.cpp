#include<bits/stdc++.h>
#include<algorithm>
#include<cstring>
#include<sstream>
#include<vector>
#include<set>
#include<map>
using namespace std;
typedef long long ll;
const int C=1e5+1005;
ll ar[C],s[C];
int main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int t;cin>>t;
	while(t--)
	{
		ll n,k;
		cin>>n>>k;
		for(int i=1;i<=n;i++) cin>>ar[i];
		sort(ar+1,ar+1+n);
		for(int i=1;i<=n;i++) s[i]=s[i-1]+ar[i];
		
		//len´°¿Ú³¤¶È 
		ll i=1,len=1,maxans=0;
		while(s[i+len-1]!='\0')
		{
			ll zs=ar[i+len-1];
			ll p;
			if(i==1) p=s[i+len-1];
			else p=s[i+len-1]-s[i-1];//s[a]-s[b-1]
			ll ck=(len*zs)-p;
			
			if(ck<=k)
			{
				maxans=max(maxans,len);
				len++;
			}
			else i++;
		}
		cout<<maxans<<endl;
		memset(ar,0,sizeof(ar));
		memset(s,0,sizeof(s));
	}
}

