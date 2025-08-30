#include<bits/stdc++.h>
#include<algorithm>
#include<cstring>
#include<sstream>
#include<set>
#include<map>
using namespace std;
int ar[110];
int main()
{
	//ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int t;
	cin>>t;
	while(t--)
	{
		int n,ans=0;cin>>n;
		for(int i=1;i<=n;i++) cin>>ar[i];
		sort(ar+1,ar+1+n);
		for(int i=1;i<=n-2;i++)
		{
			for(int j=i+1;j<=n-1;j++)
			{
				for(int k=j+1;k<=n;k++)
				{
					if(ar[i]*ar[i]+ar[j]*ar[j]>ar[k]*ar[k]) ans++; 
				}
			}
		}
		cout<<ans<<endl;
	}
}
