#include<bits/stdc++.h>
#include<algorithm>
#include<cstring>
#include<sstream>
#include<vector>
#include<set>
#include<map>
using namespace std;
const int maxn=1e6+500;
bool vis[maxn];
int prime[maxn],inter[maxn],s[maxn],len=0;
void isprime()
{
	int i,j;
	memset(vis,0,sizeof(vis));
	for(i=2;i*i<=maxn;i++)
	{
		if(!vis[i])
		{
			for(j=i*i;j<=maxn;j+=i)
			{
				vis[j]=1;//素数为0，不是为1 
			}
		}
	}
	for(int i=2;i<=maxn;i++)
	{
		if(!vis[i])
		{
			prime[len++]=i;
		}
	}
}

int main()
{
		isprime();
		memset(inter,0,sizeof(inter));
		memset(s,0,sizeof(s));
		for(int i=1;i<len-1;i++)//for(int i=2;i<len-1;i++) WA:少一个 
		{
			int k=(prime[i]+prime[i+1])/2;
			if(vis[k])//平均数不是素数 则inter[平均数]=1 
			{
				inter[k]=1;
			}
		}
		for(int i=1;i<=maxn;i++)
		{
			if(inter[i])
			{
				s[i]=s[i-1]+1;
			}
			else s[i]=s[i-1];
		}
	int t,a,b;cin>>t;
	while(t--)
	{
		cin>>a>>b;
		cout<<s[b]-s[a-1]<<endl;//前缀和求（a,b）区间 
	}
}
