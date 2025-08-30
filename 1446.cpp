#include<bits/stdc++.h>
#include<algorithm>
#include<cstring>
#include<sstream>
#include<set>
#include<map>
using namespace std;
char ar[1010];
//int br[1010];
int main()
{
	int t;cin>>t;
	while(t--)
	{
		int n,k;
		cin>>n>>k;
		cin>>ar;
		if(ar[0]=='1') k++;
		for(int i=0;i<n&&k>1;i++)
		{
			if(ar[i]=='0'||ar[i]==ar[0]) continue;
			else
			{
				for(int j=i+1;j<n;j++)
				{
					if(ar[j]==ar[i]) ar[j]='0';
				}
				ar[i]='0';
				k--;
			}
		}
		for(int i=1;i<n;i++)
		{
			if(ar[i]==ar[0])
			{
				ar[i]='1';
			}
		}
		ar[0]='1';
		if(n==1) ar[0]='0';
		cout<<ar<<endl;
	}
}
