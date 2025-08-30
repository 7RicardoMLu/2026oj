#include<bits/stdc++.h>
#include<stdio.h>
#include<algorithm>
#include<cstring>
#include<sstream>
#include<set>
#include<map>
using namespace std;
int ar[110];
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		unsigned long long n;//unsigned long long,us __in64±àÒë²»¼æÈÝ 
		cin>>n;
		int k;
		for(k=1;n;n>>=1)
		{
			ar[k++]=(n&1);
		}
		int ans=0;
		for(int i=3;i<k;i++)//i<k
		{
			if(ar[i]==1&&ar[i-1]==0&&ar[i-2]==1)
			{
				ar[i]=0;
				ans++;
			}
		}
		cout<<ans<<endl;
	}
}
