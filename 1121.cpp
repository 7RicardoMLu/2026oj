#include<bits/stdc++.h>
#include<algorithm>
#include<cstring>
#include<sstream>
#include<set>
#include<map>
using namespace std;
int main()
{
	int n;
	while((scanf("%d",&n)!=EOF)&&n!=0)
	{
		if(n==1)
		{
			cout<<0<<endl;
			continue;
		}
		int ans=n;
		for(int i=2;i*i<=n;i++)
		{
			if(n%i==0)
			{
				ans=ans/i*(i-1);//欧拉公式,先/再乘 
				while(n%i==0) n/=i;
			}
		}
		if(n>1) ans=ans/n*(n-1);
		cout<<ans<<endl;
	}
}
